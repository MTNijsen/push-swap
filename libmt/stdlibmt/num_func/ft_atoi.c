/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.42.fr>              +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/03 15:14:59 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/12/14 12:19:07 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

long	ft_atoi(const char *nptr)
{
	size_t	i;
	int		minus_count;
	long 	nbr;

	i = 0;
	minus_count = 1;
	nbr = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			minus_count *= -1;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		nbr *= 10;
		nbr += nptr[i] - 48;
		i++;
	}
	if ((nbr == 0 && nptr[i -1] != '0'))
		return (__LONG_MAX__);
	return (nbr * minus_count);
}
