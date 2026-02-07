#include "str.h"
#include <stddef.h>

char *my_strcpy(char * restrict s1, const char * restrict s2) {
    char *p1 = s1;
    const char *p2 = s2;

    while (*p2 != '\0') {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0';

    return s1;
}

char *my_strcat(char * restrict s1, const char * restrict s2) {
    char *p1 = s1;
    const char *p2 = s2;

    while (*p1 != '\0') {
        p1++;
    }

    while (*p2 != '\0') {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0';

    return s1;
    
}

int my_strcmp(const char *s1, const char *s2) {
    while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2) {
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

size_t my_strlen(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return p - s;
}
