/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   right_rotate.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 11:43:58 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/12/14 11:54:56 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int right_rotate(int n, unsigned int amount_to_shift)
{
    return ((n >> amount_to_shift) | (n << (32 - amount_to_shift)));
}
