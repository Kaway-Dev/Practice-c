#include <unistd.h>

void putnbr(int n)
{
	char c;

	if(n > 9)
		putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int ft_atoi (char *str)
{
	int n;

	n = 0;
	while(*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	return(n);
}

int main(int argc, char **argv)
{
	int i;
	int n;

	i = 1;
	if(argc == 2)
	{
		n = ft_atoi(argv[1]);
		while(i <= 9)
		{
			putnbr(i);
			write(1, " x ", 3);
			putnbr(n);
			write(1, " = ", 3);
			putnbr(i * n);
			write(1, "\n", 1);
			i++;
		}
	}
	else
		write(1, "\n", 1);
	return(0);
}
