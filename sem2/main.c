#include <stdio.h>
#include <stdlib.h>
#include "io.h"
#include "stats.h"

int main(int argc, char *argv[])
{
	char bufor[255];
	Data table[100];
	int n;
	
	FILE * fin = fopen(argv[1], "r");
	
	n = read(fin, table, 3);
	printf("Wczytalem %d wierszy.\n", n);
	
	fclose(fin);
	
	print(table, n);
	printf("Srednia ocena: %.3f\n", avg_grade(table,n));
	
	return 0;
}