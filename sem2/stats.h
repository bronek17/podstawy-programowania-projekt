#ifndef _STATS_H
#define _STATS_H

#include "io.h"

#define ARITHMETIC 1
#define ECTS_WEIGHTED 2

float avg_grade(Data *tab, int n, int mode);
float min_grade(Data *tab, int n);
float max_grade(Data *tab, int n);

#endif