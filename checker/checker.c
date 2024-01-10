/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   checker.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/19 16:46:42 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/10 18:01:00 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	arg_to_func(char *arg, t_stack *stack_a, t_stack *stack_b)
{
	if (!ft_strncmp(arg, "sa\n", 4))
		return (swap_one(stack_a), 1);
	else if (!ft_strncmp(arg, "sb\n", 4))
		return (swap_one(stack_b), 1);
	else if (!ft_strncmp(arg, "ss\n", 4))
		return (swap_one(stack_a), swap_one(stack_b), 1);
	else if (!ft_strncmp(arg, "pa\n", 4))
		return (push_num(stack_a, stack_b), 1);
	else if (!ft_strncmp(arg, "pb\n", 4))
		return (push_num(stack_b, stack_a), 1);
	else if (!ft_strncmp(arg, "ra\n", 4))
		return (rotate_one(stack_a), 1);
	else if (!ft_strncmp(arg, "rb\n", 4))
		return (rotate_one(stack_b), 1);	
	else if (!ft_strncmp(arg, "rr\n", 4))
		return (rotate_one(stack_a), rotate_one(stack_b), 1);
	else if (!ft_strncmp(arg, "rra\n", 5))
		return (rrotate_one(stack_a), 1);
	else if (!ft_strncmp(arg, "rrb\n", 5))
		return (rrotate_one(stack_b), 1);
	else if (!ft_strncmp(arg, "rrr\n", 5))
		return (rrotate_one(stack_a), rrotate_one(stack_b), 1);
	else if (!ft_strncmp(arg, "\n", 2))
		return (0);
	return (-1);
}

int	check_steps(t_stack *stack_a, t_stack *stack_b)
{
	int		exit_code;

	exit_code = 0;
	while (exit_code != -1)
	{
		exit_code = arg_to_func(get_next_line(1), stack_a, stack_b);
		if (exit_code == 0)
		{
			if (stack_b->elements == 0 && \
				is_sorted(stack_a->content, stack_a->elements))
			{
				ft_printf("OK\n");
				return (0);
			}
			else
			{
				ft_printf("KO\n");
				return (0);
			}
		}
	}
	ft_fprintf(2, "error\n");
	return (1);
}

int	main(int argc, char *argv[])
{
	t_stack	stack_a;
	t_stack	stack_b;

	stack_a.content = ft_calloc(argc -1, sizeof(int));
	if (!stack_a.content)
		return (1);
	stack_b.content = ft_calloc(argc -1, sizeof(int));
	if (!stack_b.content)
		return (free(stack_a.content), 1);
	stack_a.elements = argc -1;
	stack_b.elements = 0;
	if (fill_stack(&stack_a, argv))
	{
		ft_fprintf(2, "error\n");
		return (free(stack_a.content), free(stack_b.content), 0);
	}
	check_steps(&stack_a, &stack_b);
	return (free(stack_a.content), free(stack_b.content), 0);
}
