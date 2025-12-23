/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   parse.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: hkhoshne <hkhoshne@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/11/07 15:50:15 by hkhoshne      #+#    #+#                 */
/*   Updated: 2025/11/07 15:50:16 by hkhoshne      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_valid_number(char *str)
{
	long	num;

	if (!is_number(str))
		return (0);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	return (1);
}

static t_stack	*add_to_stack(t_stack *stack_a, int value)
{
	t_stack	*new_node;

	new_node = stack_new(value);
	if (!new_node)
	{
		free_stack(&stack_a);
		return (NULL);
	}
	stack_add_back(&stack_a, new_node);
	return (stack_a);
}

static t_stack	*process_numbers(t_stack *stack_a, char **numbers)
{
	int	i;
	int	value;

	i = 0;
	while (numbers[i])
	{
		if (!is_valid_number(numbers[i]))
		{
			free_stack(&stack_a);
			return (NULL);
		}
		value = ft_atoi(numbers[i]);
		stack_a = add_to_stack(stack_a, value);
		if (!stack_a)
			return (NULL);
		i++;
	}
	return (stack_a);
}

static int	append_from_arg(t_stack **stack_a, char *arg)
{
	char	**split;
	t_stack	*result;

	split = ft_split(arg, ' ');
	if (!split)
		return (-1);
	if (!split[0])
	{
		free_split(split);
		return (-1);
	}
	result = process_numbers(*stack_a, split);
	free_split(split);
	if (!result)
		return (0);
	*stack_a = result;
	return (1);
}

t_stack	*parse_args(int argc, char **argv)
{
	t_stack	*stack_a;
	int		i;
	int		res;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		res = append_from_arg(&stack_a, argv[i]);
		if (res == -1)
		{
			free_stack(&stack_a);
			return (NULL);
		}
		if (res == 0)
			return (NULL);
		i++;
	}
	return (stack_a);
}
