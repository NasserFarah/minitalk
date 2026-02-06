/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fnasser <fnasser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 16:00:48 by fnasser           #+#    #+#             */
/*   Updated: 2025/09/29 15:06:31 by fnasser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# include <unistd.h>
# include <signal.h>
# include <stdlib.h>
# include "libft/libft.h"
# include "libft/libftprintf/ft_printf.h"
# include <stddef.h>

int		ft_ctob(char c);
int		handle_pid(char *pid);
int		ft_printf(const char *str, ...);
void	send_null(int pid);

#endif
