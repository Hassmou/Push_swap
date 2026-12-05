/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 18:45:52 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/09 01:57:14 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		j;

	a = NULL;
	b = NULL;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	a = parsing(argc, argv);
	if (!a)
		return (0);
	if (ft_is_sorted(a))
	{
		ft_free_stack(&a);
		return (0);
	}
	j = ft_lstsize(a);
	if (j == 2 && a->value > a->next->value)
		sa(&a);
	else if (j == 3)
		sort_three(&a);
	else if (j > 3)
		sort_turk(&a, &b);
	ft_free_stack_a_b(&a, &b);
	return (0);
}
