/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_small_utils.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:47 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:48 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_lowest_value(t_stack *stack)
{
	int	lowest;

	lowest = stack->value;
	while (stack)
	{
		if (stack->value < lowest)
			lowest = stack->value;
		stack = stack->next;
	}
	return (lowest);
}

static int	find_position(t_stack *stack, int value)
{
	int	pos;

	pos = 0;
	while (stack->value != value)
	{
		pos++;
		stack = stack->next;
	}
	return (pos);
}

void	push_lowest_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	lowest;
	int	pos;
	int	size;

	lowest = find_lowest_value(*stack_a);
	pos = find_position(*stack_a, lowest);
	size = stack_size(*stack_a);
	if (pos <= size / 2)
	{
		while ((*stack_a)->value != lowest)
			ra(stack_a, 1);
	}
	else
	{
		while ((*stack_a)->value != lowest)
			rra(stack_a, 1);
	}
	pb(stack_a, stack_b, 1);
}
