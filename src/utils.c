/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agomes-f <agomes-f@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:23:29 by agomes-f          #+#    #+#             */
/*   Updated: 2025/11/19 20:24:50 by agomes-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/test_suite.h"

/* ==========================================================================
   1. ARRAY HELPERS (Para testes de ft_split)
   ========================================================================== */

/*
** Imprime um array de strings no formato ["str1", "str2", (NULL)]
*/
void	print_array(char **arr)
{
	int	i;

	if (!arr)
	{
		printf(" (NULL array) ");
		return ;
	}
	i = 0;
	printf(" [");
	while (arr[i])
	{
		printf("\"%s\"", arr[i]);
		if (arr[i + 1])
			printf(", ");
		i++;
	}
	printf(", (NULL)] ");
}

/*
** Libera a memória de um array de strings terminado em NULL
*/
void	free_array(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

/*
** Compara dois arrays de strings (o resultado vs o esperado).
** Retorna 1 se forem idênticos, 0 caso contrário.
*/
int	compare_string_arrays(char **actual, char **expected)
{
	int	i;

	// Caso 1: Ambos são NULL
	if (actual == NULL && expected == NULL)
		return (1);
	// Caso 2: Um é NULL e o outro não
	if (actual == NULL || expected == NULL)
		return (0);
	i = 0;
	while (1)
	{
		// Caso 3: Ambos chegaram ao fim (NULL) juntos
		if (actual[i] == NULL && expected[i] == NULL)
			return (1);
		// Caso 4: Tamanhos diferentes (um acabou antes)
		if (actual[i] == NULL || expected[i] == NULL)
			return (0);
		// Caso 5: Conteúdo das strings diferente
		if (strcmp(actual[i], expected[i]) != 0)
			return (0);
		i++;
	}
}

/* ==========================================================================
   2. LIST HELPERS (Para testes de Bonus)
   ========================================================================== */

/*
** Imprime o conteúdo de uma lista encadeada simples
*/
void	print_list(t_list *lst)
{
	printf(" [");
	while (lst)
	{
		if (lst->content)
			printf("\"%s\"", (char *)lst->content);
		else
			printf("(null content)");
		if (lst->next)
			printf(" -> ");
		lst = lst->next;
	}
	printf("] \n");
}

/*
** Função simples para deletar conteúdo (usada em ft_lstclear/lstdelone)
*/
void	del_content(void *content)
{
	free(content);
}

/*
** Função auxiliar para ft_lstmap: Cria duplicata em Maiúsculo
*/
void	*map_toupper(void *content)
{
	char	*str;
	char	*new_str;
	int		i;

	str = (char *)content;
	// Assume que ft_strdup funciona (já testado na parte 1)
	new_str = ft_strdup(str);
	if (!new_str)
		return (NULL);
	i = 0;
	while (new_str[i])
	{
		new_str[i] = ft_toupper(new_str[i]);
		i++;
	}
	return (new_str);
}

/*
** Função auxiliar para ft_lstiter: Altera string para minúsculo in-place
*/
void	iter_tolower(void *content)
{
	char	*str;
	int		i;

	str = (char *)content;
	i = 0;
	while (str[i])
	{
		str[i] = ft_tolower(str[i]);
		i++;
	}
}

/* ==========================================================================
   3. FUNCTION POINTER HELPERS (Para strmapi e striteri)
   ========================================================================== */

/*
** Auxiliar para ft_strmapi: Se índice for par ou ímpar,
	altera char (exemplo simples)
** No seu original: Converte para maiúsculo se for letra minúscula
*/
char	strmapi_test_func(unsigned int i, char c)
{
	(void)i; // Ignorando índice neste teste específico
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

/*
** Auxiliar para ft_striteri: Converte para minúsculo se for letra maiúscula
*/
void	striteri_test_func(unsigned int i, char *s)
{
	(void)i; // Ignorando índice neste teste específico
	if (*s >= 'A' && *s <= 'Z')
		*s = *s + 32;
}