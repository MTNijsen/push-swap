/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_fprintf.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/19 15:19:44 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 16:04:10 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_fprintf(const int fd, const char *str, ...)
{
	va_list		args;
	t_output	*output;
	void		*flag_table[256];
	size_t		len;

	init_flag_table(flag_table);
	output = ft_calloc(1, sizeof(t_output));
	if (!output)
		return (-1);
	va_start(args, str);
	output = assemble_output(str, args, output, (void **)flag_table);
	va_end(args);
	if (!output)
		return (-1);
	len = output->len;
	if (output)
		write(fd, output->str, output->len);
	ft_printf_freeoutput(output);
	return (len);
}
