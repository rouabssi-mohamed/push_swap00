#include "push_swap.h"

static void	ft_free_split(char **dst)
{
	size_t	i;

	i = 0;
	while (dst[i])
	{
		free(dst[i]);
		i++;
	}
	free(dst);
}

static int	parse_string(char *str, t_stack *a)
{
	char	**dst;
	t_node	*new;
	int		n;
	int		j;

	dst = ft_split(str, ' ');
	if (!dst)
		return (0);
	if (!dst[0])
		return (ft_free_split(dst), 0);
	j = 0;
	while (dst[j])
	{
		if (!parse_number(dst[j], &n) || !check_duplicates(a, n))
			return (ft_free_split(dst), 0);
		new = new_node(n);
		if (!new)
			return (ft_free_split(dst), 0);
		stack_add_back(a, new);
		j++;
	}
	ft_free_split(dst);
	return (1);
}

int	parse_args(int argc, char **argv, t_stack *a)
{
	int	i;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (!parse_string(argv[i], a))
			return (0);
		i++;
	}
	return (1);
}
