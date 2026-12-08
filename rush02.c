/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 15:39:54 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/03/07 15:39:59 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void    ft_putchar(char c)
{
        write(1, &c, 1);
}

void    ft_print_square(int x, char firstcar, char midcar, char lastcar)
{
        int     digit;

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

void    ft_put_square(int x, int y)
{
        int     digit;
        int     flag;

        digit = 0;
        flag = 0;
        if (x <= 0 || y <= 0)
                return ;
        while (digit < y)
        {
                if (flag == 0)
                {
                        ft_print_square(x, 'A', 'B', 'A');
                        flag++;
                }
                else if (digit == 0 || digit == y - 1)
                        ft_print_square(x, 'C', 'B', 'C');
                else
                        ft_print_square(x, 'B', 32, 'B');
                    digit ++;
        }
}

int main()
{
        ft_put_square(1, 5);
        return 0;
}
