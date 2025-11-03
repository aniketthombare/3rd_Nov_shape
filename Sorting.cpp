#include<iostream>
#include<climits>
#include "Sorting.h"

double Max_arr(std::vector<double> shapes, int size)
{
    double max = shapes[0];

    for (int i = 0; i < size; i++)
    {
        if (shapes[i] > max)
        {
            max = shapes[i];
        }
    }
    return max;
}