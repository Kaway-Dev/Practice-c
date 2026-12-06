#include <stdlib.h>
#include <stdio.h>

void pgdc(int a, int b)
{
	int n;

	n = a;
	while(n > 0)
	{
		if(a % n == 0 && b % n == 0)
		{
			printf("%d", n);
			return;
		}
		n--;
	}
}


int main(int argc, char **argv)
{
	if(argc == 3)
		pgdc(atoi(argv[1]), atoi(argv[2]));

	printf("\n");
	return(0);
}

