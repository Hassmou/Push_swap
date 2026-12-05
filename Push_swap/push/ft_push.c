/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 03:42:11 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/05/27 15:40:49 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_push(t_stack **src, t_stack **dest)
{
	t_stack	*first_src;

	if (!src || !*src)
		return ;
	first_src = *src;
	*src = (*src)->next;
	first_src->next = *dest;
	*dest = first_src;
}
	