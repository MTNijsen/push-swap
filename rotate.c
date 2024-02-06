/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rotate.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:45:19 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 17:17:08 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_one(t_stack *stack)
{
	long			tmp;
	unsigned long	i;

	if (!stack || stack->elements < 1)
		return ;
	i = 0;
	tmp = stack->content[0];
	while (i < stack->elements -1)
	{
		stack->content[i] = stack->content[i + 1];
		i++;
	}
	stack->content[i] = tmp;
}

void	rotate_a(t_stack *stack)
{
	write(1, "ra\n", 3);
	rotate_one(stack);
}

void	rotate_b(t_stack *stack)
{
	write(1, "rb\n", 3);
	rotate_one(stack);
}

void	rotate_both(t_stack *stack_a, t_stack *stack_b)
{
	write(1, "rr\n", 3);
	rotate_one(stack_a);
	rotate_one(stack_b);
}
