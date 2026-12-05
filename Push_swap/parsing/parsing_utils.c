/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 01:01:04 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/05 17:23:08 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

long	ft_atol(const char *str)
{
	long	i;
	long	resultat;
	int		signe;

	i = 0;
	signe = 0;
	resultat = 0;
	while (((str[i] >= 9) && (str[i] <= 13)) || (str[i] == 32))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			signe++;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		resultat = resultat * 10 + str[i] - '0';
		i++;
	}
	if (signe % 2 != 0)
		resultat = resultat * (-1);
	return (resultat);
}

int	ft_check_duplicates(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*tmp_second;

	if (!stack)
		return (0);
	tmp = stack;
	while (tmp)
	{
		tmp_second = tmp->next;
		while (tmp_second)
		{
			if (tmp->value == tmp_second->value)
				return (0);
			tmp_second = tmp_second->next;
		}
		tmp = tmp->next;
	}
	return (1);
}

void	ft_free_stack(t_stack **stack)
{
	t_stack	*tmp;

	tmp = NULL;
	if (!stack || !(*stack))
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
	*stack = NULL;
}

t_stack	*ft_exit_error(t_stack *a)
{
	ft_free_stack(&a);
	write(2, "Error\n", 6);
	return (NULL);
}

void	ft_free_stack_a_b(t_stack **a, t_stack **b)
{
	ft_free_stack(a);
	ft_free_stack(b);
}
