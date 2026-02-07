#include "test_str.h"
#include <stdio.h>

int main(void) {
    test_strcpy();
    test_strcat();
    test_strcmp();
    test_strlen();

    printf("Тесты пройдены\n");
    return 0;
}
