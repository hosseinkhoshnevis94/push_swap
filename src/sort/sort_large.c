/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_large.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:41 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:44 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_all_except_three(t_stack **stack_a, t_stack **stack_b)
{
	int	size;
	int	target_size;
	int	pushed;

	size = stack_size(*stack_a);
	target_size = size / 2;
	pushed = 0;
	while (pushed < target_size)
	{
		if ((*stack_a)->index < target_size)
		{
			pb(stack_a, stack_b, 1);
			pushed++;
		}
		else
			ra(stack_a, 1);
	}
	while (stack_size(*stack_a) > 3)
		pb(stack_a, stack_b, 1);
}

static void	shift_stack_a(t_stack **stack_a)
{
	int	lowest_pos;
	int	size;

	size = stack_size(*stack_a);
	lowest_pos = find_lowest_index(*stack_a);
	while (lowest_pos != 0)
	{
		if (lowest_pos <= size / 2)
		{
			ra(stack_a, 1);
			lowest_pos--;
		}
		else
		{
			rra(stack_a, 1);
			lowest_pos++;
			if (lowest_pos == size)
				lowest_pos = 0;
		}
	}
}

void	sort_large(t_stack **stack_a, t_stack **stack_b)
{
	push_all_except_three(stack_a, stack_b);
	sort_three(stack_a);
	while (*stack_b)
	{
		assign_target_position(stack_a, stack_b);
		calculate_cost(stack_a, stack_b);
		find_cheapest_move(stack_a, stack_b);
	}
	if (!is_sorted(*stack_a))
		shift_stack_a(stack_a);
}

void	push_swap(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = stack_size(*stack_a);
	if (size <= 5)
		sort_small(stack_a, stack_b);
	else
	{
		assign_index(*stack_a, size);
		sort_large(stack_a, stack_b);
	}
}
