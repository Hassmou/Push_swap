/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 23:31:23 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/09 01:46:28 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_lstnew(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = nb;
	node->next = NULL;
	return (node);
}

t_stack	*ft_lstlast(t_stack *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_back(t_stack **stack, t_stack *new)
{
	t_stack	*last;

	if (!new)
		return ;
	if (*stack == NULL)
	{
		*stack = new;
	}
	else
	{
		last = ft_lstlast(*stack);
		last->next = new;
	}
}

int	ft_isnumber(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

t_stack	*parsing(int argc, char **argv)
{
	t_stack	*a;
	char	**tmp;

	a = NULL;
	if (argc == 2)
	{
		tmp = ft_split(argv[1], ' ');
		a = ft_arguments(tmp, a);
		ft_free_split(tmp);
	}
	else if (argc > 2)
		a = ft_arguments(argv + 1, a);
	if (!a)
		return (NULL);
	if (!ft_check_duplicates(a))
		return (ft_exit_error(a));
	return (a);
}
