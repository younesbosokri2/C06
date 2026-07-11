#include <unistd.h>
int main(int ac , char **av)
{
	int j = 1;
	int i;
	while (j < ac)
	{
		i = 0;
		while(av[j][i])
		{
			write(1 ,&av[j][i] ,1);
			i++;

		}
		write(1 ,"\n", 1);
		j++;
		
	}
}
