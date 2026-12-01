#include "macierze_io.h"
#include "typy.h"
#include <cstdio>

void wypisz(macierz m)
{
	int i, j;
	printf("[ ");
	for (i = 0; i < m.w; i++)
	{
		if (i > 0)
			printf("  ");
		for (j = 0; j < m.k; j++)
		{
			printf("%.2lf ", m.wartosci[i][j]);
		}
		if (i < (m.w-1))
			printf("\n");
	}
	printf("]\n");
}

macierz wczytaj(char * nazwa_pliku)
{
	macierz m;
	int i, j;
	int ile;
	printf("Bede probowal wczytac dane z pliku: %s\n", nazwa_pliku);
	
	FILE * fin = fopen(nazwa_pliku, "r");
	if (fin == NULL)
	{
		printf("Blad: Nie moge otworzyc pliku: %s", nazwa_pliku);
		exit(2);
	}
	
	ile = fscanf(fin, "%d", &m.w );
	if (ile != 1)
	{
		printf("Nieprawizdlowy format pliku. Oczekiwalem liczby wierszy.");
		exit(4);
	}
	
	ile = fscanf(fin, "%d", &m.k );
	if (ile != 1)
	{
		printf("Nieprawizdlowy format pliku. Oczekiwalem liczby kolumn.");
		exit(5);
	}
	
	for (i=0; i < m.w; i++)
	{
		for (j=0; j < m.k; j++)
		{
			ile = fscanf(fin, "%lf", &m.wartosci[i][j]);
			if (ile != 1)
			{
				printf("Nieprawizdlowy format pliku dla i=%d, j=%d. Nie udalo mi sie wczytac kolejnej liczby.", i,j);
				exit(3);
			}
		}
	}
	
	fclose(fin);
	return m;
};

void zapisz(char *nazwa, macierz m)
{
	FILE * fout = fopen(nazwa, "w");
	int i,j;
	
	fprintf(fout, "%d\n", m.w);
	fprintf(fout, "%d\n", m.k);
	
	for (i=0; i < m.w; i++)
	{
		for (j=0; j < m.k; j++)
		{
			fprintf(fout, "%.2lf ", m.wartosci[i][j]);
		}
		
		if (i < (m.w-1))
		fprintf(fout, "\n");
	}
	
	fclose(fout);
}