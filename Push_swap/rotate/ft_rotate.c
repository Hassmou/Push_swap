/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 03:52:57 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:20:16 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate(t_stack **stack)
{
	t_stack	*first_stack;
	t_stack	*last_stack;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first_stack = *stack;
	*stack = first_stack->next;
	last_stack = ft_lstlast(*stack);
	last_stack->next = first_stack;
	first_stack->next = NULL;
}
