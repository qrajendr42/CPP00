/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 01:16:39 by qrajendr          #+#    #+#             */
/*   Updated: 2025/11/20 08:48:01 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

int main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << " * LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		for (int i = 1; i < argc; i++)
		{
			if (i != 1)
				std::cout << " ";
			for (int j = 0; argv[i][j]; j++)
				std::cout << (char)std::toupper(argv[i][j]);
		}
		std::cout << std::endl;
	}
	return (0);
}

// iostream - gives access to;
// std::cout → output (like printf)
// std::cin → input (like scanf)
// std::endl → newline + flush output buffer

// std::cout << "Hello world" << std::endl;
// means: send this text to standard output. == printf("Hello world\n");

// << : insertion operator
// means: send data into this output std::stream
// example: std::cout << "Count: " << 10 << std::endl;
// sends "Count: ", then 10, then a newline, all in one go.

// std::endl - insert newline

// cctype ; toupper()

// std:: - namespace prefix.. prevents naming conflict