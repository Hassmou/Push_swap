/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 18:40:50 by hrhalmi           #+#    #+#             */
/*   Updated: 2026/03/09 02:19:45 by hrhalmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_nodes
{
	int				value;
	int				index;
	int				push_cost;
	int				above_median;
	int				cheapest;
	struct s_nodes	*target_node;
	struct s_nodes	*next;
}					t_stack;

t_stack				*ft_arguments(char **argv, t_stack *a);
void				ft_free_split(char **str);
int					ft_lstsize(t_stack *lst);
long				ft_atol(const char *str);
int					ft_check_duplicates(t_stack *stack);
void				ft_free_stack(t_stack **stack);
t_stack				*ft_exit_error(t_stack *a);
t_stack				*ft_lstnew(int nb);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstadd_back(t_stack **stack, t_stack *new);
int					ft_isnumber(char *str);
t_stack				*parsing(int argc, char **argv);
void				ft_push(t_stack **src, t_stack **dest);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ft_reverse_rotate(t_stack **stack);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				ft_rotate(t_stack **stack);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
int					ft_is_sorted(t_stack *stack);
void				set_current_position(t_stack *stack);
t_stack				*find_min(t_stack *stack);
void				set_target_b(t_stack *a, t_stack *stack);
void				cost_analysis_a(t_stack *a, t_stack *b);
void				set_cheapest(t_stack *b);
t_stack				*get_cheapest(t_stack *stack);
void				move_b_to_a(t_stack **a, t_stack **b);
void				prep_for_push(t_stack **stack, t_stack *top_node,
						char name);
void				init_nodes_a(t_stack *a, t_stack *b);
void				ft_free_stack_a_b(t_stack **a, t_stack **b);
void				bubble_sort2(int *tab, int size);
int					ft_value_max(t_stack **stack);
void				sort_three(t_stack **a);
void				sort_turk(t_stack **a, t_stack **b);
int					get_mediane(t_stack *a);
#endif