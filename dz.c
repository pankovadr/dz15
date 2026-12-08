#ifndef DZ_H
#define DZ_H
int count_equals(const char* str);

#endif


#include "dz.h"

int count_equals(const char* str) {
    int count = 0;
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '=') {
            count++;
        }
        i++;
    }

    return count;
}