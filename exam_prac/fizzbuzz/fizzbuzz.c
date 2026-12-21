/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:21:07 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/20 16:50:15 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		write(1, &s[i], 1);
		i++;
	}
}

void	ft_putnbr(int i)
{
	if (i >= 10)
		ft_putnbr(i / 10);
	ft_putchar((i % 10) + '0');
}

int main(void)
{
	int	i;

	i = 1;
	while (i <= 100)
	{
		if ((i % 5 == 0) && (i % 3 == 0))
		{
			ft_putstr("fizzbuzz\n");
			i++;
		}
		if (i % 3 == 0)
		{
			ft_putstr("fizz\n");
			i++;
		}
		if (i % 5 == 0)
		{
			ft_putstr("buzz\n");
			i++;
		}
		else
		{
			ft_putnbr(i);
			write (1, "\n", 1);
			i++;
		}
	}
}
