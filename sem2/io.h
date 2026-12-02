#ifndef _IO_H
#define _IO_H

#include <stdio.h>

typedef struct _data
{
	char name[50];
	int id;
	float grade;
} Data;

int read( FILE * file, Data * tab, int max_n );

#endif