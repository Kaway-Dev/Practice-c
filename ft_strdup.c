#include <stdlib.h>

char    *ft_strdup(char *src)
{
	int i;
	char *copy;

	i = 0;
	while(src[i] != '\0')
	{
		i++;
	}
	copy = malloc(i + 1);
	if(copy == NULL)
		return (NULL);
	i = 0;
	while(src[i] != '\0')
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = src[i];
	return (copy);
}
