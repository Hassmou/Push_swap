/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 23:42:49 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/09 02:29:35 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_turk(t_stack **a, t_stack **b)
{
	t_stack	*min;
	int		mediane;

	mediane = get_mediane(*a);
	while (ft_lstsize(*a) > 3)
	{
		pb(a, b);
		if ((*b)->value > mediane)
			rb(b);
	}
	sort_three(a);
	while (*b)
	{
		init_nodes_a(*a, *b);
		move_b_to_a(a, b);
	}
	set_current_position(*a);
	min = find_min(*a);
	while ((*a)->value != min->value)
	{
		if (min->above_median)
			ra(a);
		else
			rra(a);
	}
}

void	bubble_sort2(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i <= size)
	{
		j = i + 1;
		while (j <= size)
		{
			if (tab[i] > tab[j])
			{
				tmp = tab[i];
				tab[i] = tab[j];
				tab[j] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	get_mediane(t_stack *a)
{
	int	size;
	int	*tab;
	int	i;

	size = ft_lstsize(a);
	tab = malloc((size + 1) * sizeof(int));
	if (!tab)
		return (-1);
	i = 0;
	while (a)
	{
		tab[i] = a->value;
		a = a->next;
		i++;
	}
	tab[i] = '\0';
	bubble_sort2(tab, size);
	i = tab[size / 2];
	free(tab);
	return (i);
}
