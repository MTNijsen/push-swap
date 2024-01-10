/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   left_rotate.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 11:43:20 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/12/14 11:54:54 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int left_rotate(int n, unsigned int amount_to_shift)
{
    return ((n << amount_to_shift & __INT_MAX__) 
		| (n >> (-amount_to_shift & __INT_MAX__)));
}
