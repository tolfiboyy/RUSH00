/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 14:45:23 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/03/07 15:16:11 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_square(int x, char firstcar, char midcar, char lastcar)
{
	int	digit;

	digit = 0;
	while (digit < x)
	{
		if (digit == 0)
			ft_putchar(firstcar);
		else if (digit == x - 1)
			ft_putchar(lastcar);
		else
			ft_putchar(midcar);
		digit++;
	}
	ft_putchar('\n');
}

void	ft_put_square(int x, int y)
{
	int	digit;

	digit = 0;
	if (x <= 0 || y <= 0)
		return ;
	while (digit < x)
	{
		if (digit == y)
			return ;
		else if (digit == 0 || digit == y - 1)
			ft_print_square(x, 'o', '-', 'o');
		else
			ft_print_square(x, '|', 32, '|');
		digit ++;
	}
}

int main()
{
	ft_put_square(5, 3);
	return 0;
}
