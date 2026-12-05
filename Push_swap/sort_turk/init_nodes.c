/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_nodes.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 00:25:15 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:23:50 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_min(t_stack *stack)
{
	t_stack	*tmp;

	if (!stack)
		return (NULL);
	tmp = stack;
	stack = stack->next;
	while (stack)
	{
		if (tmp->value > stack->value)
			tmp = stack;
		stack = stack->next;
	}
	return (tmp);
}

void	set_current_position(t_stack *stack)
{
	int	i;
	int	mediane;

	i = 0;
	if (!stack)
		return ;
	mediane = ft_lstsize(stack) / 2;
	while (stack)
	{
		if (i <= mediane)
		{
			stack->above_median = 1;
			stack->index = i;
		}
		else
		{
			stack->above_median = 0;
			stack->index = i;
		}
		i++;
		stack = stack->next;
	}
}

void	set_target_b(t_stack *a, t_stack *stack)
{
	t_stack	*tmp_a;
	t_stack	*goal;

	while (stack)
	{
		tmp_a = a;
		goal = NULL;
		while (tmp_a)
		{
			if (stack->value < tmp_a->value && (goal == NULL
					|| tmp_a->value < goal->value))
				goal = tmp_a;
			tmp_a = tmp_a->next;
		}
		if (goal == NULL)
			stack->target_node = find_min(a);
		else
			stack->target_node = goal;
		stack = stack->next;
	}
}

void	cost_analysis_a(t_stack *a, t_stack *b)
{
	int	len_a;
	int	len_b;

	len_a = ft_lstsize(a);
	len_b = ft_lstsize(b);
	while (b)
	{
		if (!b->above_median)
			b->push_cost = len_b - b->index;
		else
			b->push_cost = b->index;
		if (!b->target_node->above_median)
			b->push_cost = b->push_cost + (len_a - b->target_node->index);
		else
			b->push_cost = b->push_cost + b->target_node->index;
		b = b->next;
	}
}

void	set_cheapest(t_stack *b)
{
	long	best_cost_value;
	t_stack	*best_cost_node;

	best_cost_value = LONG_MAX;
	best_cost_node = NULL;
	if (!b)
		return ;
	while (b)
	{
		if (b->push_cost < best_cost_value)
		{
			best_cost_value = b->push_cost;
			best_cost_node = b;
		}
		b->cheapest = 0;
		b = b->next;
	}
	best_cost_node->cheapest = 1;
}
