/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 23:19:34 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 23:29:14 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int	i;

	if (argc != 2)
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		ft_putchar(argv[1][i++] + 32);
	while (argv[1][i] != '\0')
	{
		if ((argv[1][i] + 1) >= 'A' && (argv[1][i] + 1) <= 'Z')
			ft_putchar('_');
		if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
			ft_putchar(argv[1][i] + 32);
		else
			ft_putchar(argv[1][i]);
		i++;
	} 
}