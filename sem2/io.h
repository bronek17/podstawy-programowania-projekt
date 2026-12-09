#ifndef _IO_H
#define _IO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct _data
{
	char name[50];
	int id;
	float grade;
	float ects;
} Data;

int read( FILE * file, Data * tab, int max_n );
int print( Data * tab, int n );

#endif