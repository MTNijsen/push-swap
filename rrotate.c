/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rrotate.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:45:26 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/26 14:09:03 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrotate_one(t_stack *stack)
{
	long			tmp;
	unsigned long	i;

	if (!stack || stack->elements < 1)
		return ;
	i = stack->elements;
	tmp = stack->content[stack->elements -1];
	while (--i > 0)
	{
		stack->content[i] = stack->content[i - 1];
	}
	stack->content[i] = tmp;
}

void	rrotate_a(t_stack *stack)
{
	ft_printf("rra\n");
	rrotate_one(stack);
}

void	rrotate_b(t_stack *stack)
{
	ft_printf("rrb\n");
	rrotate_one(stack);
}

void	rrotate_both(t_stack *stack_a, t_stack *stack_b)
{
	ft_printf("rrr\n");
	rrotate_one(stack_a);
	rrotate_one(stack_b);
}
