/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 23:02:58 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 23:18:06 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int	i;
	int count;

	if (argc != 2)
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
		{
			count = 'z' - (argv[1][i] - 'a');
			ft_putchar(count);
		}
		else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		{
			count = 'Z' - (argv[1][i] - 'A');
			ft_putchar(count);
		}
		else
			ft_putchar(argv[1][i]);
		i++;
	}
}