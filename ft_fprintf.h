/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badou <badou@student.42barcelona.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 11:11:47 by badou             #+#    #+#             */
/*   Updated: 2025/05/04 16:05:30 by badou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_FPRINTF_H
# define FT_FPRINTF_H
# include "libft.h"
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct FflagList
{
	int		hash;
	int		space;
	int		plus;
	int		minus;
	int		zero;
	int		precision;
	int		fmw;
	int		dot;
	char	specifier;
}			t_fflag_list;

int			fprotect(int write);
int			fhaschar(const char c, const char *str);
void		ft_fputchar(int fd, char c);
void		ft_fputnchars(int fd, char c, int times);
void		ft_fputnstr(int fd, char *s, int len);
void		fspec_int(int fd, t_fflag_list flags, int argument);
void		fspec_unsigned(int fd, t_fflag_list flags, unsigned int argument);
void		fspec_hex(int fd, t_fflag_list flags, unsigned int argument);
void		fspec_str(int fd, t_fflag_list flags, char *argument);
void		fspec_char(int fd, t_fflag_list flags, int argument);
void		fspec_percent(int fd, t_fflag_list flags, int argument);
void		fspec_point(int fd, t_fflag_list flags, void *argument);
int			ft_fprintf(int fd, char const *string, ...);
#endif
