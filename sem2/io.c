#include "io.h"

int read( FILE * file, Data * tab, int max_n )
{
	int i = 0;
	char bufor[255];
	
	while ( i < max_n & fgets(bufor, 254, file) != NULL )
	{
		printf("%d: %s", i, bufor);
		
		i++;
	}
}