#include "stats.h"

float avg_grade(Data *tab, int n, int mode)
{
	float sum = 0;
	float sum_ects = 0;
	int i;
	
	if ( (mode != ECTS_WEIGHTED) && (mode != ARITHMETIC))
	{
		printf("Nieprawidlowy tryb liczenia sredniej. Oczekiwalem ARTITHMETIC albo ECTS_WEIGHTED.\n");
		exit(5);
	}
	
	for (i=0; i<n; i++)
	{
		sum += tab[i].grade * (mode == ECTS_WEIGHTED ? tab[i].ects : 1);
		sum_ects += tab[i].ects;
	}
	
	return sum / (mode == ECTS_WEIGHTED ? sum_ects : n);
}

float min_grade(Data *tab, int n)
{
	float min = 1e100;
	int i;
	
	for (i=0; i<n; i++)
	{
		if (tab[i].grade < min)
			min = tab[i].grade;
	}

	return min;
}

float max_grade(Data *tab, int n)
{
	float max = -1e100;
	int i;
	
	for (i=0; i<n; i++)
	{
		if (tab[i].grade > max)
			max = tab[i].grade;
	}

	return max;
}