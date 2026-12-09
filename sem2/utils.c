#include "utils.h"

void sort_grade(Data *tab, int n)
{
	int i, j;
	int counter = 1;
	Data tmp;
	
	for (j=0; j < n && counter > 0; j++)
	{
		counter = 0;
		for (i = 0; i < n-1; i ++)
		{
			if (tab[i].grade > tab[i+1].grade)
			{
				tmp = tab[i];
				tab[i] = tab[i+1];
				tab[i+1] = tmp;
				counter++;
			}
		}
	}
}