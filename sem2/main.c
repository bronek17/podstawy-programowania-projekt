#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
	FILE * fin = fopen(argv[1], "r");
	char bufor[255];
	
	while ( fgets(bufor, 254, fin) != NULL)
	{
		printf("%s", bufor);
	}
	
	fclose(fin);
	
	return 0;
}