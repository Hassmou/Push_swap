/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils_string.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 05:43:13 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/09 01:47:16 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_arguments(char **argv, t_stack *a)
{
	int		i;
	long	nb;
	t_stack	*new_node;

	i = 0;
	new_node = NULL;
	while (argv[i])
	{
		if (ft_isnumber(argv[i]) == 0)
			return (ft_exit_error(a));
		nb = ft_atol(argv[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			return (ft_exit_error(a));
		new_node = ft_lstnew(nb);
		if (!new_node)
			return (ft_exit_error(a));
		ft_lstadd_back(&a, new_node);
		i++;
	}
	return (a);
}

void	ft_free_split(char **str)
{
	int	i;

	i = 0;
	if (!str)
		return ;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

int	ft_lstsize(t_stack *lst)
{
	int	i;

	i = 0;
	if (!lst)
		return (0);
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}
