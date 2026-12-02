#include <stdio.h>
#include <stdlib.h>
#include "io.h"

int main(int argc, char *argv[])
{
	char bufor[255];
	Data table[100];
	
	FILE * fin = fopen(argv[1], "r");
	
	read(fin, table, 3);
	
	fclose(fin);
	
	return 0;
}