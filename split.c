#include "push_swap.h"

static int	count_words(char *str, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (str[i])
	{
		if ((str[i] == c && str[i + 1] && str[i + 1] != c) || (i == 0
				&& str[i] != c))
			count++;
		i++;
	}
	return (count);
}

static char	**free_all(char **words, int i)
{
	while (i >= 0)
	{
		free(words[i]);
		i--;
	}
	free(words);
	return (NULL);
}

static char	*fill_words(char **str, char c)
{
	int		i;
	char	*word;
	int		j;

	i = 0;
	while ((*str)[i] && (*str)[i] != c)
		i++;
	word = malloc(i + 1);
	if (!word)
		return (NULL);
	word[i] = '\0';
	j = 0;
	while (j < i)
	{
		word[j] = (*str)[j];
		j++;
	}
	*str += i;
	return (word);
}

static char	**fill_split(char *str, char c)
{
	int		j;
	int		word_c;
	char	**words;

	word_c = count_words(str, c);
	words = malloc(sizeof(char *) * (word_c + 1));
	if (!words)
		return (NULL);
	j = 0;
	while (*str)
	{
		if (*str != c)
		{
			words[j] = fill_words(&str, c);
			if (!words[j])
				return (free_all(words, j));
			j++;
		}
		else
			str++;
	}
	words[j] = NULL;
	return (words);
}

char	**ft_split(char *str, char c)
{
	if (!str)
		return (NULL);
	return (fill_split(str, c));
}
