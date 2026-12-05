/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_mouvement.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 07:00:26 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:21:02 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*get_cheapest(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack)
	{
		if (stack->cheapest)
			return (stack);
		stack = stack->next;
	}
	return (NULL);
}

void	move_b_to_a(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;

	cheapest = get_cheapest(*b);
	while (cheapest->above_median && cheapest->target_node->above_median
		&& cheapest->index != 0 && cheapest->target_node->index != 0)
	{
		rr(a, b);
		set_current_position(*a);
		set_current_position(*b);
	}
	while (!cheapest->above_median && !cheapest->target_node->above_median
		&& cheapest->index != 0 && cheapest->target_node->index != 0)
	{
		rrr(a, b);
		set_current_position(*a);
		set_current_position(*b);
	}
	prep_for_push(a, cheapest->target_node, 'a');
	prep_for_push(b, cheapest, 'b');
	pa(a, b);
}

void	prep_for_push(t_stack **stack, t_stack *top_node, char name)
{
	while (*stack != top_node)
	{
		if (name == 'a')
		{
			if (top_node->above_median)
				ra(stack);
			else
				rra(stack);
		}
		else if (name == 'b')
		{
			if (top_node->above_median)
				rb(stack);
			else
				rrb(stack);
		}
	}
}
