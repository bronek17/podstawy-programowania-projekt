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
		if (s == NULL)
		{
			printf("Blad w pliku w linijce %d w pierwszej kolumnie.\n", i+1);
			exit(1);
		}
		strcpy( tab[i].name, s );
		
		s = strtok( NULL , ",");
		if (s == NULL)
		{
			printf("Blad w pliku w linijce %d w drugiej kolumnie.\n", i+1);
			exit(1);
		}
		/* tab[i].id = atoi(s); */
		if (sscanf(s, "%d", &tab[i].id) != 1)
		{
			printf("Blad w pliku w linijsce %d w drugiej kolumnie. Oczekiwalem wartosci calkowitej a otrzymalem: %s\n", i+1 ,s);
			exit(1);
		}
		
		s = strtok( NULL , ",");
		if (s == NULL)
		{
			printf("Blad w pliku w linijce %d w trzeciej kolumnie.\n", i+1);
			exit(1);
		}
		/* tab[i].grade = atof(s); */
		if (sscanf(s, "%f", &tab[i].grade) != 1)
		{
			printf("Blad w pliku w linijsce %d w trzeciej kolumnie. Oczekiwalem wartosci calkowitej a otrzymalem: %s\n", i+1 ,s);
			exit(1);
		}
		
		s = strtok( NULL , ",");
		if (s == NULL)
		{
			printf("Blad w pliku w linijce %d w czwartej kolumnie.\n", i+1);
			exit(1);
		}
		if (sscanf(s, "%f", &tab[i].ects) != 1)
		{
			printf("Blad w pliku w linijsce %d w czwartej kolumnie. Oczekiwalem wartosci calkowitej a otrzymalem: %s\n", i+1 ,s);
			exit(1);
		}
		
		i++;
	}
	
	return i;
}

int print( Data * tab, int n )
{
	int i;
	for (i=0; i<n; i++)
	{
		printf("| %15s | %6d | %5.2f | %5.2f |\n", tab[i].name, tab[i].id, tab[i]. grade, tab[i].ects);
	}
}