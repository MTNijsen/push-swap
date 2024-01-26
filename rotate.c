/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rotate.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:45:19 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/25 19:22:51 by mnijsen       ########   odam.nl         */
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
	ft_printf("ra\n");
	rotate_one(stack);
}

void	rotate_b(t_stack *stack)
{
	ft_printf("rb\n");
	rotate_one(stack);
}

void	rotate_both(t_stack *stack_a, t_stack *stack_b)
{
	ft_printf("rr\n");
	rotate_one(stack_a);
	rotate_one(stack_b);
}
