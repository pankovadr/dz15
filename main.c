#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include "dz.h"

int main() {
    setlocale(LC_ALL, "RUS");
    char str[256];

    printf("Введите строку для подсчета символов '=':\n");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int result = count_equals(str);
        printf("Результат: %d\n", result);

    }
    else {
        printf("Ошибка чтения строки.\n");
    }

    return 0;
}