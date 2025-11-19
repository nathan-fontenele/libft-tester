/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agomes-f <agomes-f@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:26:19 by agomes-f          #+#    #+#             */
/*   Updated: 2025/11/19 20:26:51 by agomes-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/test_suite.h"

int	main(void)
{
	// Cabeçalho inicial
	printf("\n%s==================================================%s\n", KYEL,
		KNRM);
	printf("%s            LIBFT TESTER - By Agomes-f            %s\n", KYEL,
		KNRM);
	printf("%s==================================================%s\n\n", KYEL,
		KNRM);

	/*
	** Execução da Parte 1 (Funções da Libc)
	** Implementação em: tests/test_part1.c
	*/
	run_part1_tests();
	printf("\n");

	/*
	** Execução da Parte 2 (Funções Adicionais)
	** Implementação em: tests/test_part2.c
	*/
	run_part2_tests();
	printf("\n");

	/*
	** Execução do Bónus (Listas Encadeadas)
	** Implementação em: tests/test_bonus.c
	** Nota: Se a libft não tiver bónus compilado, certifique-se
	** que o Makefile da libft inclui as regras de bónus.
	*/
	printf("%s--- BONUS: Linked List Functions ---%s\n", KYEL, KNRM);
	run_bonus_tests();
	printf("\n");

	// Rodapé final
	printf("%s==================================================%s\n", KGRN,
		KNRM);
	printf("%s        ALL TESTS COMPLETED SUCCESSFULLY          %s\n", KGRN,
		KNRM);
	printf("%s==================================================%s\n", KGRN,
		KNRM);

	return (0);
}