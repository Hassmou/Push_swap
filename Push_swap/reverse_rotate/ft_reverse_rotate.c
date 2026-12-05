/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 04:45:55 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:22:17 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*first_stack;
	t_stack	*last_stack;
	t_stack	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first_stack = *stack;
	last_stack = ft_lstlast(*stack);
	tmp = first_stack;
	while (tmp->next->next)
		tmp = tmp->next;
	last_stack->next = first_stack;
	tmp->next = NULL;
	*stack = last_stack;
}
