#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "typy.h"
#include "macierze_io.h"
#include "algebra.h"

int main(int argc, char *argv[])
{
	macierz m1;
	macierz m2;
	macierz m3;

	if (argc < 3)
	{
		printf("Podaj argumenty. Na przyklad: sem3.exe macierz1.txt + macierz2.txt wynik.txt\n");
		exit(1);
	}

	//m1 = wczytaj("macierz1.txt");
	//printf("wymiar macierzy; wierwsze: %d kolumny: %d\n", m1.w, m1.k);
	//printf("%.1lf\n", m1.wartosci[2][3]);
	
	m1 = wczytaj(argv[1]);
	wypisz(m1);

	if ( strcmp(argv[2], "+") == 0 )
	{
		if (argc > 3)
		{
			m2 = wczytaj(argv[3]);
			wypisz(m2);
			m3 = dodaj(m1,m2);
			wypisz(m3);
			
			if (argc > 4)
			{
				zapisz(argv[4], m3);
			} else
			{
				printf("Brak nazwy pliku wynikowego.");
				exit(5);
			}
		} else
		{
			printf("Operacja dodawania wymaga podania drugiego pliku.");
			exit(5);
		}
	} else 	if ( strcmp(argv[2], "*") == 0 )
	{
		if (argc > 3)
		{
			m2 = wczytaj(argv[3]);
			wypisz(m2);
			m3 = mnoz(m1,m2);
			wypisz(m3);
			
			if (argc > 4)
			{
				zapisz(argv[4], m3);
			} else
			{
				printf("Brak nazwy pliku wynikowego.");
				exit(5);
			}
		} else
		{
			printf("Operacja mnozenia wymaga podania drugiego pliku.");
			exit(5);
		}
	} else 	if ( strcmp(argv[2], "-") == 0 )
	{
		if (argc > 3)
		{
			m2 = wczytaj(argv[3]);
			wypisz(m2);
			m3 = odejmij(m1,m2);
			wypisz(m3);
			
			if (argc > 4)
			{
				zapisz(argv[4], m3);
			} else
			{
				printf("Brak nazwy pliku wynikowego.");
				exit(5);
			}
		} else
		{
			printf("Operacja odejmowania wymaga podania drugiego pliku.");
			exit(5);
		}
	}

	return 0;
}