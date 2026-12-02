#include "io.h"

int read( FILE * file, Data * tab, int max_n )
{
	int i = 0;
	char bufor[255];
	char *s;
	
	while ( i < max_n & fgets(bufor, 254, file) != NULL )
	{
		printf("%d: %s", i, bufor);
		
		s = strtok(bufor, ",");
		printf("%s\n", s);
		strcpy( tab[i].name, s );
		
		s = strtok( NULL , ",");
		printf("%s\n", s);
		tab[i].id = atoi(s);
		
		s = strtok( NULL , ",");
		printf("%s\n", s);
		tab[i].grade = atof(s);
		
		i++;
	}
	
	return i;
}

int print( Data * tab, int n )
{
	int i;
	for (i=0; i<n; i++)
	{
		printf("| %15s | %6d | %5.2f |\n", tab[i].name, tab[i].id, tab[i]. grade);
	}
}