#include<iostream>
#include<climits>
#include "Sorting.h"

double Max_arr(const double arr[], int size)
{
    double max = arr[0];

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}