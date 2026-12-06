#include "push_swap.h"

static size_t ft_cont_word(char *s, char c)
{
    size_t  i;
    size_t  count;

    i = 0;
    count = 0;
    while (s[i])
    {
        while(s[i] == c)
            i++;
        if (s[i] != c)
            count++;
        while (s[i] && s[i] != c)
            i++;
    }
    return (count);

}
static  size_t  ft_str_len(char *s)
{
    size_t  i;

    i = 0;
    while (s[i])
    {
        i++;
    }
    return (i);
}
static  char	*ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t  i;
    size_t  len_s;
    char    *dst;

    len_s = 0;
    i = 0;
    len_s = ft_str_len(s);
    if (len > len_s - start)
        len = len - star;
    dst = malloc(len + 1);
    if (!dst)
		return (NULL);
    while (s[start])
    {
        dst[i] = s[start];
        i++;
        start++;
    }
    dst[i] = '\0';
	return (dst);
}
char    *ft_next_word(char  *s, char c, size_t *i)
{
    size_t  start;
    while (s[i])
    {
        while (s[*i] == c)
		    (*i)++;
        start = *i;
        while (s[*i] && s[*i] != c)
		(*i)++;
    }
    return (ft_substr(s, start, *i - start));
}
static void	ft_free_all(char **dst, size_t n)
{
	while (n > 0)
	{
		n--;
		free(dst[n]);
	}
	free(dst);
}
char	**ft_split(char const *s, char c)
{
    char    **dst;
    size_t i;
    size_t	n;
    size_t words;

    words = ft_cont_word(s, c);
    dst = malloc((words + 1) * sizeof(char *));
    if (!dst)
		return (NULL);
    n = 0;
	i = 0;
    while (n < words)
    {
        dst[n] = ft_next_word(s, c, &i);
        if (!dst[n])
		{
			ft_free_all(dst, n);
			return (NULL);
		}
		n++;
    }
    dst[n]= NULL;
    return(dst);
}