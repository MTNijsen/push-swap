/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:46:33 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/26 16:58:18 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libmt/libmt.h"

typedef struct s_stack
{
	long			*content;
	unsigned long	elements;
}	t_stack;

void	rotate_a(t_stack *stack);
void	rotate_b(t_stack *stack);
void	rotate_both(t_stack *stack_a, t_stack *stack_b);
void	rotate_one(t_stack *stack);

void	rrotate_a(t_stack *stack);
void	rrotate_b(t_stack *stack);
void	rrotate_both(t_stack *stack_a, t_stack *stack_b);
void	rrotate_one(t_stack *stack);

void	swap_a(t_stack *stack);
void	swap_b(t_stack *stack);
void	swap_both(t_stack *stack_a, t_stack *stack_b);
void	swap_one(t_stack *stack);

void	push_a(t_stack *stack_src, t_stack *stack_dest);
void	push_b(t_stack *stack_src, t_stack *stack_dest);
void	push_num(t_stack *stack_src, t_stack *stack_dest);

void	print_stack(t_stack stack_a);
int		fill_stack(t_stack *stack, char *args[], int argc);
int		is_sorted(long *array, size_t elements);
int		check_dup(t_stack stack);
void	print_stack(t_stack stack_a);
int		str_to_stack(t_stack *stack, char *str);

void sort_three(t_stack *stack_a);
void sort_five(t_stack *stack_a, t_stack *stack_b);


#endif