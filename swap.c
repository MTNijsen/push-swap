/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   swap.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:45:23 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/25 19:23:09 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_one(t_stack *stack)
{
	long	tmp;

	if (!stack || stack->elements < 1)
		return ;
	tmp = stack->content[0];
	stack->content[0] = stack->content[1];
	stack->content[1] = tmp;
}

void	swap_a(t_stack *stack)
{
	ft_printf("sa\n");
	swap_one(stack);
}

void	swap_b(t_stack *stack)
{
	ft_printf("sb\n");
	swap_one(stack);
}

void	swap_both(t_stack *stack_a, t_stack *stack_b)
{
	ft_printf("ss\n");
	swap_one(stack_a);
	swap_one(stack_b);
}
