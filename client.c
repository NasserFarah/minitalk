/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fnasser <fnasser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 19:40:55 by fnasser           #+#    #+#             */
/*   Updated: 2025/09/29 18:14:30 by fnasser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

static int	recieved(int response)
{
	static volatile sig_atomic_t	recieved = 0;

	if (response == 0)
		recieved = 0;
	else if (response == 1)
		recieved = 1;
	return (recieved);
}

void	send_null(int pid)
{
	int	j;

	j = 0;
	while (j < 8)
	{
		recieved(0);
		kill(pid, SIGUSR2);
		j++;
		while (!recieved(102))
			usleep(500);
	}
}

void	handler(int pid, char **av)
{
	int		i;
	int		j;
	int		binary;

	i = 0;
	while (av[2][i] != 0)
	{
		j = 0;
		binary = ft_ctob(av[2][i]);
		while (j++ < 8)
		{
			recieved(0);
			if (binary % 10 == 1)
				kill(pid, SIGUSR1);
			else if (binary % 10 == 0)
				kill(pid, SIGUSR2);
			binary = binary / 10;
			while (!recieved(102))
				usleep(500);
		}
		i++;
	}
	send_null(pid);
}

void	sig_handler(int sig)
{
	(void)sig;
	recieved(1);
}

int	main(int ac, char **av)
{
	int					pid;
	struct sigaction	sig;

	if (ac != 3 || av[2] == NULL)
	{
		ft_printf("Invalid arguments/inputs! try again!");
		return (0);
	}
	pid = handle_pid(av[1]);
	if (pid <= 0)
	{
		ft_printf("Invalid pid! try again!");
		return (0);
	}
	sig.sa_handler = sig_handler;
	sig.sa_flags = 0;
	sigaction(SIGUSR1, &sig, NULL);
	handler(pid, av);
	ft_printf("message recieved.\n");
	return (1);
}
