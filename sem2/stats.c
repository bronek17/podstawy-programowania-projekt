#include "stats.h"

float avg_grade(Data *tab, int n)
{
	float sum = 0;
	int i;
	for (i=0; i<n; i++)
	{
		sum += tab[i].grade;
	}
	
	return sum / n;
}