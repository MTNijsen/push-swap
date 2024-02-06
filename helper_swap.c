/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   helper_swap.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/01/04 18:42:20 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 16:05:47 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_dup(t_stack stack)
{
	unsigned long	i;
	unsigned long	j;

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

int	is_sorted(long *array, unsigned long elements)
{
	unsigned long	i;

	i = 0;
	while (i < elements -1)
	{
		if (array[i] > array[i +1])
			return (0);
		i++;
	}
	return (1);
}

int	fill_stack(t_stack *stack, char *args[], int argc)
{
	unsigned long	i;

	stack->content = (long *)ft_calloc(argc -1, sizeof(long));
	stack->elements = argc -1;
	if (!stack->content)
		return (1);
	i = -1;
	while (++i < (unsigned long)argc -1)
	{
		if (ft_isnums(args[i]))
			stack->content[i] = ft_atoi(args[i]);
		else
			return (1);
	}
	if (!check_dup(*stack))
		return (1);
	return (0);
}

void	print_stack(t_stack stack_a)
{
	size_t	i;

	i = 0;
	printf("stack = ");
	while (i < stack_a.elements)
	{
		printf("%ld ", stack_a.content[i++]);
	}
	printf("\n");
}

int	str_to_stack(t_stack *stack, char *str)
{
	unsigned int	i;
	char			**tmp_2;

	i = -1;
	stack->elements = 0;
	tmp_2 = ft_split(str, ' ');
	if (!tmp_2)
		return (1);
	while (tmp_2[++i] != NULL)
		if (ft_atoi(tmp_2[i]) == LONG_MAX)
			return (free_2d((void **)tmp_2), 1);
	stack->content = (long *)ft_calloc(i, sizeof(long));
	if (!stack->content)
		return (free_2d((void **)tmp_2), 1);
	i = -1;
	while (tmp_2[++i] != NULL)
	{
		stack->content[i] = ft_atoi(tmp_2[i]);
		++stack->elements;
	}
	free_2d((void **)tmp_2);
	if (!check_dup(*stack))
		return (1);
	return (0);
}
