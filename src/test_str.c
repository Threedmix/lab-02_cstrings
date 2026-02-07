#include <assert.h>
#include <string.h>
#include "str.h"
#include "test_str.h"

void test_strcpy(void) {
    char dest[10];
    
    my_strcpy(dest, "");
    assert(strcmp(dest, "") == 0);

    my_strcpy(dest, "hello");
    assert(strcmp(dest, "hello") == 0);
}

void test_strcat(void) {
    char dest[20] = "hello";
    my_strcat(dest, " world");
    assert(strcmp(dest, "hello world") == 0);
}

void test_strcmp(void) {
    assert(my_strcmp("hello", "hello") == 0);
    assert(my_strcmp("hell", "hello") < 0);
    assert(my_strcmp("hello", "hell") > 0);
    assert(my_strcmp("", "") == 0);
    assert(my_strcmp("a", "b") < 0);
}

void test_strlen(void) {
    assert(my_strlen("") == 0);
    assert(my_strlen("a") == 1);
    assert(my_strlen("hello world") == 11);
}
