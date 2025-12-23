/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   stack_ops_swap.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:51:08 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:51:11 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_stack **stack_a, int print)
{
	swap(stack_a);
	if (print)
		ft_putendl_fd("sa", 1);
}

void	sb(t_stack **stack_b, int print)
{
	swap(stack_b);
	if (print)
		ft_putendl_fd("sb", 1);
}

void	ss(t_stack **stack_a, t_stack **stack_b, int print)
{
	swap(stack_a);
	swap(stack_b);
	if (print)
		ft_putendl_fd("ss", 1);
}
