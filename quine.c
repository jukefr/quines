#include <unistd.h>

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

void	ft_putchar(const char c)
{
	write(1, &c, 1);
}

void	ft_putstr(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(void)
{
	const char	*src;
	int			src_size;
	int			i;
	int			j;

	src = "#include <unistd.h>\n\nint	ft_strlen(const char *str)\n{\n	int	i;\n\n	i = 0;\n	while (str[i])\n	{\n		i++;\n	}\n	return (i);\n}\n\nvoid	ft_putchar(const char c)\n{\n	write(1, &c, 1);\n}\n\nvoid	ft_putstr(const char *str)\n{\n	int	i;\n\n	i = 0;\n	while (str[i])\n	{\n		write(1, &str[i], 1);\n		i++;\n	}\n}\n\nint	main(void)\n{\n	const char	*src;\n	int			src_size;\n	int			i;\n	int			j;\n\n	src = \"?\";\n	src_size = ft_strlen(src);\n	i = 0;\n	while (i < src_size)\n	{\n		if (src[i] == 63)\n		{\n			j = 0;\n			while (j < src_size)\n			{\n				if (src[j] == '\\n')\n				{\n					ft_putstr(\"\\\\n\");\n				}\n				else if (src[j] == '\"')\n				{\n					ft_putstr(\"\\\\\\\"\");\n				}\n				else if (src[j] == '\\\\')\n				{\n					ft_putstr(\"\\\\\\\\\");\n				}\n				else\n				{\n					ft_putchar(src[j]);\n				}\n				j++;\n			}\n		}\n		else\n		{\n			ft_putchar(src[i]);\n		}\n		i++;\n	}\n	return (0);\n}\n";
	src_size = ft_strlen(src);
	i = 0;
	while (i < src_size)
	{
		if (src[i] == 63)
		{
			j = 0;
			while (j < src_size)
			{
				if (src[j] == '\n')
				{
					ft_putstr("\\n");
				}
				else if (src[j] == '"')
				{
					ft_putstr("\\\"");
				}
				else if (src[j] == '\\')
				{
					ft_putstr("\\\\");
				}
				else
				{
					ft_putchar(src[j]);
				}
				j++;
			}
		}
		else
		{
			ft_putchar(src[i]);
		}
		i++;
	}
	return (0);
}
