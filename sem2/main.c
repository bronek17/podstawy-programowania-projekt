#include <stdio.h>
#include <stdlib.h>
#include "io.h"
#include "stats.h"
#include "utils.h"

int main(int argc, char *argv[])
{
	char bufor[255];
	Data table[100];
	int n;
	
	FILE * fin = fopen(argv[1], "r");
	
	n = read(fin, table, 100);
	printf("Wczytalem %d wierszy.\n", n);
	
	fclose(fin);
	
	print(table, n);
	printf("Srednia ocena arytmetyczna (wazona): %.3f (%.3f)\n", 
		avg_grade(table,n, ARITHMETIC),
		avg_grade(table,n, ECTS_WEIGHTED)
	);
	printf("Min ocena: %.3f\n", min_grade(table,n));
	printf("Max ocena: %.3f\n", max_grade(table,n));
	
	sort_grade(table,n);
	print(table, n);
	
	return 0;
}