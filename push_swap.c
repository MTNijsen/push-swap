/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/28 12:52:07 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/24 15:41:04 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libmt/libmt.h"
#include "push_swap.h"

void	push_swap(t_stack *stack_a)
{
	const size_t	nums_to_check = stack_a->elements;
	int				bit_mask;
	size_t			nums_checked;
	t_stack			stack_b;

	stack_b.content = ft_calloc(stack_a->elements, sizeof(int));
	if (!stack_b.content)
		return ;
	stack_b.elements = 0;
	bit_mask = 0x01;
	while (bit_mask && !is_sorted(stack_a->content, stack_a->elements))
	{
		nums_checked = __SIZE_MAX__;
		while (++nums_checked < nums_to_check)
		{
			if (!(stack_a->content[0] & bit_mask))
				push_b(stack_a, &stack_b);
			else
				rotate_a(stack_a);
		}
		while (stack_b.elements > 0)
			push_a(&stack_b, stack_a);
		bit_mask <<= 1;
	}
	free(stack_b.content);
}

int	normalize(t_stack *stack)
{
	size_t	i;
	size_t	i2;
	size_t	j;
	int		*temp_array;

	i2 = 0;
	temp_array = (int *)ft_calloc(stack->elements, sizeof(int));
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

int	str_to_stack(t_stack *stack, char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	stack->elements = 0;
	stack->content = (int *)malloc((ft_strlen(str) / 2 + 1) * sizeof(int));
	if (!ft_isnums_spaces(str))
		return (1);
	while (str[i] && ft_atoi(&str[i]) != LONG_MAX)
	{
		stack->content[j++] = ft_atoi(&str[i]);
		stack->elements++;
		while (str[i] != ' ' && str[i] != '\0')
			++i;
		++i;
	}
	if (!check_dup(*stack))
		return (1);
	return (0);
}

int	main(int argc, char *argv[])
{
	t_stack	stack_a;

	if (argc > 2)
	{
		stack_a.content = ft_calloc(argc -1, sizeof(int));
		if (!stack_a.content)
			return (0);
		stack_a.elements = argc -1;
		if (!fill_stack(&stack_a, argv) && !normalize(&stack_a))
			push_swap(&stack_a);
		else
			ft_fprintf(2, "error\n");
	}
	else if (argc == 2)
	{
		if (!str_to_stack(&stack_a, argv[1]) && !normalize(&stack_a))
			push_swap(&stack_a);
		else
			ft_fprintf(2, "error\n");
	}
	else
		ft_fprintf(2, "error\n");
	return (free(stack_a.content), 0);
}

//incase a stack needs to be printed for testing
// void print_stack(t_stack stack_a) 
// {
// 	size_t i = 0;
// 	ft_printf("stack = ");
// 	while (i < stack_a.elements)
// 	{
// 		ft_printf("%d ", stack_a.content[i++]);
// 	}
// 	ft_printf("\n");
// }
