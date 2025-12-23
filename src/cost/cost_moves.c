/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   cost_moves.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:49:47 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:49:48 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rotate_a(t_stack **stack_a, int *cost_a)
{
	while (*cost_a)
	{
		if (*cost_a > 0)
		{
			ra(stack_a, 1);
			(*cost_a)--;
		}
		else
		{
			rra(stack_a, 1);
			(*cost_a)++;
		}
	}
}

void	do_rotate_b(t_stack **stack_b, int *cost_b)
{
	while (*cost_b)
	{
		if (*cost_b > 0)
		{
			rb(stack_b, 1);
			(*cost_b)--;
		}
		else
		{
			rrb(stack_b, 1);
			(*cost_b)++;
		}
	}
}

void	do_move(t_stack **stack_a, t_stack **stack_b,
		int cost_a, int cost_b)
{
	if (cost_a > 0 && cost_b > 0)
		do_rotate_both(stack_a, stack_b, &cost_a, &cost_b);
	else if (cost_a < 0 && cost_b < 0)
		do_reverse_rotate_both(stack_a, stack_b, &cost_a, &cost_b);
	do_rotate_a(stack_a, &cost_a);
	do_rotate_b(stack_b, &cost_b);
	pa(stack_a, stack_b, 1);
}
