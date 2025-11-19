/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_suite.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agomes-f <agomes-f@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:22:40 by agomes-f          #+#    #+#             */
/*   Updated: 2025/11/19 20:22:42 by agomes-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEST_SUITE_H
# define TEST_SUITE_H

# include "../libft/libft.h" // Caminho relativo para a libft do usuário
# include <assert.h>
# include <ctype.h>
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>

// Cores
# define KNRM "\x1B[0m"
# define KRED "\x1B[31m"
# define KGRN "\x1B[32m"
# define KYEL "\x1B[33m"
# define KCYN "\x1B[36m"

// Protótipos de Utils
void	print_array(char **arr);
void	free_array(char **arr);
int		compare_string_arrays(char **actual, char **expected);
void	print_list(t_list *lst);

// Protótipos dos Grupos de Teste
void	run_part1_tests(void);
void	run_part2_tests(void);
void	run_bonus_tests(void);

#endif