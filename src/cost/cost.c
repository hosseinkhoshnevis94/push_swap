/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   cost.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:49:53 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:00 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	calculate_cost(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*current_b;
	int		size_a;
	int		size_b;

	current_b = *stack_b;
	size_a = stack_size(*stack_a);
	size_b = stack_size(*stack_b);
	while (current_b)
	{
		current_b->cost_b = current_b->pos;
		if (current_b->pos > size_b / 2)
			current_b->cost_b = (size_b - current_b->pos) * -1;
		current_b->cost_a = current_b->target_pos;
		if (current_b->target_pos > size_a / 2)
			current_b->cost_a = (size_a - current_b->target_pos) * -1;
		current_b = current_b->next;
	}
}

static int	abs_value(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

void	do_rotate_both(t_stack **stack_a, t_stack **stack_b,
		int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		(*cost_a)--;
		(*cost_b)--;
		rr(stack_a, stack_b, 1);
	}
}

void	do_reverse_rotate_both(t_stack **stack_a, t_stack **stack_b,
		int *cost_a, int *cost_b)
{
	while (*cost_a < 0 && *cost_b < 0)
	{
		(*cost_a)++;
		(*cost_b)++;
		rrr(stack_a, stack_b, 1);
	}
}

void	find_cheapest_move(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*current;
	int		cheapest;
	int		cost_a;
	int		cost_b;
	int		total_cost;

	current = *stack_b;
	cheapest = INT_MAX;
	while (current)
	{
		total_cost = abs_value(current->cost_a) + abs_value(current->cost_b);
		if (total_cost < cheapest)
		{
			cheapest = total_cost;
			cost_a = current->cost_a;
			cost_b = current->cost_b;
		}
		current = current->next;
	}
	if (cheapest == 0)
		pa(stack_a, stack_b, 1);
	else
		do_move(stack_a, stack_b, cost_a, cost_b);
}
