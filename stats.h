#ifndef STATS_H
#define STATS_H


void print_statistics(unsigned char minimum,
unsigned char maximum,
unsigned char mean,
unsigned char median);

void print_array(const unsigned char *array,
unsigned int count);

unsigned char find_median(const unsigned char *array,
unsigned int count);

unsigned char find_mean(const unsigned char *array,
unsigned int count);

unsigned char find_maximum(const unsigned char *array,
unsigned int count);

unsigned char find_minimum(const unsigned char *array,
unsigned int count);

void sort_array(unsigned char *array,
unsigned int count);

#endif 
