/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   position.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:34 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:36 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *stack_a, int size)
{
	t_stack	*current;
	t_stack	*compare;
	int		index;

	(void)size;
	current = stack_a;
	while (current)
	{
		index = 0;
		compare = stack_a;
		while (compare)
		{
			if (current->value > compare->value)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
	}
}

static int	find_closest_higher(t_stack *stack_a, int index_b)
{
	t_stack	*current_a;
	int		target_index;
	int		target_pos;

	current_a = stack_a;
	target_index = INT_MAX;
	target_pos = 0;
	while (current_a)
	{
		if (current_a->index > index_b && current_a->index < target_index)
		{
			target_index = current_a->index;
			target_pos = current_a->pos;
		}
		current_a = current_a->next;
	}
	if (target_index != INT_MAX)
		return (target_pos);
	return (-1);
}

static int	find_lowest(t_stack *stack_a)
{
	t_stack	*current_a;
	int		target_index;
	int		target_pos;

	current_a = stack_a;
	target_index = INT_MAX;
	target_pos = 0;
	while (current_a)
	{
		if (current_a->index < target_index)
		{
			target_index = current_a->index;
			target_pos = current_a->pos;
		}
		current_a = current_a->next;
	}
	return (target_pos);
}

static int	find_target(t_stack *stack_a, int index_b)
{
	int	target_pos;

	target_pos = find_closest_higher(stack_a, index_b);
	if (target_pos == -1)
		target_pos = find_lowest(stack_a);
	return (target_pos);
}

void	assign_target_position(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*current_b;
	int		target_pos;

	current_b = *stack_b;
	assign_position(stack_a);
	assign_position(stack_b);
	target_pos = 0;
	while (current_b)
	{
		target_pos = find_target(*stack_a, current_b->index);
		current_b->target_pos = target_pos;
		current_b = current_b->next;
	}
}
