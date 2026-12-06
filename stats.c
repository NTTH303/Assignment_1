#include <stdio.h>
#include <stddef.h>
#include "stats.h"


#define SIZE 40

void print_array(const unsigned char *array, unsigned int count){
    if (array == NULL || count == 0){
        printf("Invalid array.\n");
        return;
    }
    for (unsigned int i = 0; i < count; i++){
        printf("%3u ", (unsigned int)array[i]);
        if ((i + 1) % 8 == 0){
            printf("\n");
        }
    }
    if (count % 8 != 0){
        printf("\n");
    }
}

void sort_array(unsigned char *array, unsigned int count){
    if (array == NULL || count < 2){
        return;
    }
    unsigned char temp;
    for (unsigned int i = 0; i < count - 1; i++){
        for (unsigned int j = 0; j < count - i - 1; j++){
            if (array[j] < array[j + 1]){
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

unsigned char find_maximum(const unsigned char *array,
                                 unsigned int count)
{
    if (array == NULL || count == 0){
        return 0;
    }
    unsigned char max = array[0];
    for (unsigned int i = 1; i < count; i++){
        if (array[i] > max){
            max = array[i];
        }
    }
    return max;
}

unsigned char find_minimum(const unsigned char *array,
                                 unsigned int count)
{
    if (array == NULL || count == 0){
        return 0;
    }
    unsigned char min = array[0];
    for (unsigned int i = 1; i < count; i++){
        if (array[i] < min){
            min = array[i];
        }
    }
    return min;
}


unsigned char find_mean(const unsigned char *array,
                        unsigned int count)
{
    if (array == NULL || count == 0){
        return 0;
    }
    unsigned int sum = 0;
    for (unsigned int i = 0; i < count; i++){
        sum += array[i];
    }
    return (unsigned char)(sum / count);
}

unsigned char find_median(const unsigned char *array,
                          unsigned int count)
{
    if (array == NULL || count == 0){
        return 0;
    }
    unsigned int middle = count / 2;
    if (count % 2 == 1){
        return array[middle];
    }
    return (unsigned char)(
        ((unsigned int)array[middle - 1] + array[middle]) / 2
    );
}

void print_statistics(unsigned char minimum,
                      unsigned char maximum,
                      unsigned char mean,
                      unsigned char median)
{
    printf("\nStatistics:\n");
    printf("Minimum: %u\n", (unsigned int)minimum);
    printf("Maximum: %u\n", (unsigned int)maximum);
    printf("Mean:    %u\n", (unsigned int)mean);
    printf("Median:  %u\n", (unsigned int)median);
}

int main(void)
{
unsigned char test[SIZE] = {
34, 201, 190, 154, 8, 194, 2, 6,
114, 88, 45, 76, 123, 87, 25, 23,
200, 122, 150, 90, 92, 87, 177, 244,
201, 6, 12, 60, 8, 2, 5, 67,
7, 87, 250, 230, 99, 3, 100, 90
};

unsigned char minimum = 0;
unsigned char maximum = 0;
unsigned char mean = 0;
unsigned char median = 0;

printf("\nArray before sorting:\n");
print_array(test, SIZE);

sort_array(test, SIZE);

printf("\nArray after sorting:\n");
print_array(test, SIZE);

minimum = find_minimum(test, SIZE);
maximum = find_maximum(test, SIZE);
mean = find_mean(test, SIZE);
median = find_median(test, SIZE);

print_statistics(minimum, maximum, mean, median);

return 0;
}
