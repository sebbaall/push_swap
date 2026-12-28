/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:06:53 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/02 17:57:35 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int isseparator(char c)
{
  return (c == 32 || (c >= 9 && c <= 13));
}

static size_t count_words(char *str)
{
  int words;
  int counter;

  words = 0;
  counter = 0;
  while (str[counter])
  {
    while (str[counter] && isseparator(str[counter]))
      counter++;
    if (str[counter])
      words++;
    while (str[counter] && !isseparator(str[counter]))
      counter++;
  }
  return (words);
}

static char *ft_copy(char const *str)
{
  size_t len;
  size_t i;
  char *word;

  len = 0;
  while (str[len] && !isseparator(str[len]))
    len++;
  word = malloc(len + 1);
  if (!word)
    return (NULL);
  i = 0;
  while (i < len)
  {
    word[i] = str[i];
    i++;
  }
  word[i] = '\0';
  return (word);
}

static void free_arr(char **arr, int count)
{
  while (count > 0)
  {
    count--;
    free(arr[count]);
  }
  free(arr);
}

char **ft_split(char *str)
{
  char **arr;
  int words;
  int i;
  int index;

  words = count_words(str);
  arr = malloc(sizeof(char *) * (words + 1));
  if (!arr)
    return (NULL);
  i = 0;
  index = 0;
  while (i < words)
  {
    while (str[index] && isseparator(str[index]))
      index++;
    arr[i] = ft_copy(&str[index]);
    if (!arr[i])
      return (free_arr(arr, i), NULL);
    i++;
    while (str[index] && !isseparator(str[index]))
      index++;
  }
  arr[i] = NULL;
  return (arr);
}
