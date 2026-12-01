#ifndef _MACIERZE_IO_H
#define _MACIERZE_IO_H

#include <stdio.h>
#include <stdlib.h>
#include "typy.h"

void wypisz(macierz m);
macierz wczytaj(char * nazwa_pliku);
void zapisz(char *nazwa, macierz m);

#endif