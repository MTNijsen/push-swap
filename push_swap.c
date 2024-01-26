/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/28 12:52:07 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/26 17:49:12 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libmt/libmt.h"
#include "push_swap.h"

void	radix(t_stack *stack_a, t_stack *stack_b)
{
	size_t			nums_to_check;
	int				bit_mask;

	bit_mask = 0x01;
	while (bit_mask && !is_sorted(stack_a->content, stack_a->elements))
	{
		nums_to_check = stack_a->elements;
		while (nums_to_check-- > 0)
		{
			if (is_sorted(stack_a->content, stack_a->elements) && stack_b->elements == 0)
				break ;
			if (!(stack_a->content[0] & bit_mask))
				push_b(stack_a, stack_b);
			else
				rotate_a(stack_a);
		}
		while (stack_b->elements > 0)
			push_a(stack_b, stack_a);
		bit_mask <<= 1;
	}
}

void	push_swap(t_stack *stack_a)
{
	t_stack			stack_b;

	if (is_sorted(stack_a->content, stack_a->elements))
		return ;
	stack_b.content = (long *)ft_calloc(stack_a->elements, sizeof(long));
	if (!stack_b.content)
		return ;
	stack_b.elements = 0;
	if (stack_a->elements > 10)
		radix(stack_a, &stack_b);
	else
		sort_five(stack_a, &stack_b);
	free(stack_b.content);
}

int	normalize(t_stack *stack)
{
	size_t	i;
	size_t	i2;
	size_t	j;
	long	*temp_array;

	i2 = 0;
	temp_array = (long *)ft_calloc(stack->elements, sizeof(long));
	if (!temp_array)
		return (1);
	while (i2 < stack->elements)
	{
		i = 0;
		j = 0;
		while (i < stack->elements)
		{
			if (stack->content[i] < stack->content[j])
				j = i;
			i++;
		}
		temp_array[j] = i2++;
		stack->content[j] = INT_MAX;
	}
	free(stack->content);
	stack->content = temp_array;
	return (0);
}

int	main(int argc, char *argv[])
{
	t_stack	stack_a;

	stack_a.content = NULL;
	stack_a.elements = 0;
	if (argc == 1)
		return (0);
	if (ft_conspace(argv[1]))
	{
		if (!str_to_stack(&stack_a, argv[1]) && !normalize(&stack_a))
			push_swap(&stack_a);
		else
			ft_fprintf(2, "error\n");
	}
	else if (!fill_stack(&stack_a, &argv[1], argc) && !normalize(&stack_a))
		push_swap(&stack_a);
	else
		ft_fprintf(2, "error\n");
	free(stack_a.content);
	return (0);
}

//incase a stack needs to be printed for testing
