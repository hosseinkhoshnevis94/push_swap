/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:51:27 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:51:29 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "../libft/libft.h"

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
}	t_stack;

void	sa(t_stack **stack_a, int print);
void	sb(t_stack **stack_b, int print);
void	ss(t_stack **stack_a, t_stack **stack_b, int print);
void	pa(t_stack **stack_a, t_stack **stack_b, int print);
void	pb(t_stack **stack_a, t_stack **stack_b, int print);
void	ra(t_stack **stack_a, int print);
void	rb(t_stack **stack_b, int print);
void	rr(t_stack **stack_a, t_stack **stack_b, int print);
void	rra(t_stack **stack_a, int print);
void	rrb(t_stack **stack_b, int print);
void	rrr(t_stack **stack_a, t_stack **stack_b, int print);

t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *node);
t_stack	*stack_last(t_stack *stack);
t_stack	*stack_before_last(t_stack *stack);
int		stack_size(t_stack *stack);
void	free_stack(t_stack **stack);

int		is_valid_input(char **argv);
int		has_duplicates(t_stack *stack);
int		is_sorted(t_stack *stack);

t_stack	*parse_args(int argc, char **argv);
void	free_split(char **split);
int		is_number(char *str);
long	ft_atol(const char *str);

void	sort_three(t_stack **stack);
void	sort_small(t_stack **stack_a, t_stack **stack_b);
void	sort_large(t_stack **stack_a, t_stack **stack_b);

void	assign_index(t_stack *stack_a, int size);
void	assign_position(t_stack **stack);
void	assign_target_position(t_stack **stack_a, t_stack **stack_b);
void	calculate_cost(t_stack **stack_a, t_stack **stack_b);
void	find_cheapest_move(t_stack **stack_a, t_stack **stack_b);
void	do_rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *cost_a, int *cost_b);
void	do_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *cost_a, int *cost_b);
void	do_rotate_a(t_stack **stack_a, int *cost_a);
void	do_rotate_b(t_stack **stack_b, int *cost_b);
void	do_move(t_stack **stack_a, t_stack **stack_b,
			int cost_a, int cost_b);

int		find_highest_index(t_stack *stack);
int		find_lowest_index(t_stack *stack);
void	push_swap(t_stack **stack_a, t_stack **stack_b);
void	push_lowest_to_b(t_stack **stack_a, t_stack **stack_b);

void	error_exit(t_stack **stack_a, t_stack **stack_b);
void	error_message(void);

#endif
