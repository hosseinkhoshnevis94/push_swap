/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   position_utils.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:29 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:30 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_position(t_stack **stack)
{
	t_stack	*current;
	int		pos;

	current = *stack;
	pos = 0;
	while (current)
	{
		current->pos = pos;
		pos++;
		current = current->next;
	}
}

int	find_lowest_index(t_stack *stack)
{
	int	lowest_index;
	int	lowest_pos;
	int	pos;

	lowest_index = INT_MAX;
	lowest_pos = 0;
	pos = 0;
	while (stack)
	{
		if (stack->index < lowest_index)
		{
			lowest_index = stack->index;
			lowest_pos = pos;
		}
		pos++;
		stack = stack->next;
	}
	return (lowest_pos);
}

int	find_highest_index(t_stack *stack)
{
	int	highest_index;
	int	highest_pos;
	int	pos;

	highest_index = INT_MIN;
	highest_pos = 0;
	pos = 0;
	while (stack)
	{
		if (stack->index > highest_index)
		{
			highest_index = stack->index;
			highest_pos = pos;
		}
		pos++;
		stack = stack->next;
	}
	return (highest_pos);
}
