#include "algebra.h"
#include "typy.h"

macierz dodaj(macierz lewa, macierz prawa)
{
	macierz wynik;
	int i,j;
	
	if (lewa.k != prawa.k || lewa.w != prawa.w)
	{
		printf("Niezgodne wymiary macierzy w funkcji dodawania.\n");
		exit(2);
	}
	
	wynik.w = lewa.w;
	wynik.k = lewa.k;

	for (i=0; i < lewa.w; i++)
	{
		for (j=0; j < lewa.k; j++)
		{
			wynik.wartosci[i][j] = lewa.wartosci[i][j] + prawa.wartosci[i][j];
		}
	}
	
	return wynik;
}

macierz odejmij(macierz lewa, macierz prawa)
{
	macierz wynik;
	int i,j;
	
	if (lewa.k != prawa.k || lewa.w != prawa.w)
	{
		printf("Niezgodne wymiary macierzy w funkcji odejmowania.\n");
		exit(2);
	}
	
	wynik.w = lewa.w;
	wynik.k = lewa.k;

	for (i=0; i < lewa.w; i++)
	{
		for (j=0; j < lewa.k; j++)
		{
			wynik.wartosci[i][j] = lewa.wartosci[i][j] - prawa.wartosci[i][j];
		}
	}
	
	return wynik;
}

macierz mnoz(macierz lewa, macierz prawa)
{
	macierz wynik;
	int i,j,k;
	double suma;
	
	if (lewa.k != prawa.w)
	{
		printf("Niezgodne wymiary macierzy w funkcji mnozenia. Liczba kolumn lewej macierzy: %d, liczba wierszy prawiej macierzy: %d\n", lewa.k, prawa.w);
		exit(2);
	}
	
	wynik.w = lewa.w;
	wynik.k = prawa.k;

	for (i=0; i < lewa.w; i++)
	{
		
		for (j=0; j < prawa.k; j++)
		{
			suma = 0;
			for (k = 0; k < lewa.k; k++)
			{
				suma += lewa.wartosci[i][k] * prawa.wartosci[k][j];
			}
			wynik.wartosci[i][j] = suma;
		}
	}
	
	return wynik;
}