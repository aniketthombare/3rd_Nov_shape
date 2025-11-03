#include "Searching.h"



//linear search
int searchArr(std::vector<int> arr, int sz, int tgt)
{
    for (int i = 0; i < sz; i++)
    {
        if (arr[i] == tgt) {
            return i;
        }
    }
	return -1; // not found
}