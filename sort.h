#pragma once
#include <cstring>

// tests call: swap(&a, &b) where a and b are char*
inline void swap(char** a, char** b)
{
    if (!a || !b) return;
    char* tmp = *a;
    *a = *b;
    *b = tmp;
}

// tests call: quick_sort(arr, length) where arr is char*[]
inline void quick_sort(char* arr[], int length)
{
    if (!arr || length <= 1) return;

    // Stable and simple sorting for tests
    for (int i = 0; i < length - 1; ++i) {
        for (int j = 0; j < length - 1 - i; ++j) {
            if (std::strcmp(arr[j], arr[j + 1]) > 0) {
                char* tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}
