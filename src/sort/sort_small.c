/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sort_small.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:50 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:52 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_highest_value(t_stack *stack)
{
	int	highest;

	highest = stack->value;
	while (stack)
	{
		if (stack->value > highest)
			highest = stack->value;
		stack = stack->next;
	}
	return (highest);
}

void	sort_three(t_stack **stack)
{
	int	highest;

	if (is_sorted(*stack))
		return ;
	highest = find_highest_value(*stack);
	if ((*stack)->value == highest)
		ra(stack, 1);
	else if ((*stack)->next->value == highest)
		rra(stack, 1);
	if ((*stack)->value > (*stack)->next->value)
		sa(stack, 1);
}

void	sort_small(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = stack_size(*stack_a);
	if (size == 2)
	{
		if ((*stack_a)->value > (*stack_a)->next->value)
			sa(stack_a, 1);
	}
	else if (size == 3)
		sort_three(stack_a);
	else
	{
		while (stack_size(*stack_a) > 3)
			push_lowest_to_b(stack_a, stack_b);
		sort_three(stack_a);
		while (*stack_b)
			pa(stack_a, stack_b, 1);
	}
}
