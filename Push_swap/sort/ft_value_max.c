/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_value_max.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 06:00:27 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:26:33 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_value_max(t_stack **stack)
{
	int		max;
	t_stack	*node;

	if (!stack)
		return (0);
	node = *stack;
	max = node->value;
	while (node)
	{
		if (max < node->value)
			max = node->value;
		node = node->next;
	}
	return (max);
}

void	sort_three(t_stack **a)
{
	int	max;

	max = ft_value_max(a);
	if (max == (*a)->value)
		ra(a);
	else if (max == (*a)->next->value)
		rra(a);
	if ((*a)->value > (*a)->next->value)
		sa(a);
}
