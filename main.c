/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idait-el <idait-el@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 00:33:52 by idait-el          #+#    #+#             */
/*   Updated: 2026/01/14 15:16:36 by idait-el         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	*data;
	int	size;

	if (argc < 2)
		return (0);
	data = parse_all_args(argc, argv, &size);
	if (!data)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	push_swap(data, size);
	free(data);
	return (0);
}
