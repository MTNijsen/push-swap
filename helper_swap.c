/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_swap.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/01/04 18:42:20 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/24 14:59:24 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_dup(t_stack stack)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (i < stack.elements)
	{
		j = i +1;
		while (j < stack.elements)
		{
			if (stack.content[i] == stack.content[j])
			{
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	is_sorted(int *array, size_t elements)
{
	size_t	i;

	i = 0;
	while (i < elements -1)
	{
		if (array[i] > array[i +1])
			return (0);
		i++;
	}
	return (1);
}

int	fill_stack(t_stack *stack, char *args[])
{
	size_t	i;

	i = 0;
	while (args[++i])
	{
		if (ft_isnums(args[i]))
			stack->content[i - 1] = ft_atoi(args[i]);
		else
			return (1);
	}
	if (!check_dup(*stack))
		return (1);
	return (0);
}
