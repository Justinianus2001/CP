#include <stdio.h>
#include <string.h>

#define MAX_DIGITS 100000

void addStrings(const char *a, const char *b, char *result) {
    int carry = 0, sum = 0;
    size_t lenA = (int)strlen(a);
    size_t lenB = (int)strlen(b);
    size_t maxSize = lenA > lenB ? lenA : lenB;
    int k = 0;

    for (int i = 0; i < maxSize || carry; ++i) {
        sum = carry;
        if (i < lenA) sum += a[lenA - 1 - i] - '0';
        if (i < lenB) sum += b[lenB - 1 - i] - '0';
        result[k++] = sum % 10 + '0';
        carry = sum / 10;
    }
    result[k] = '\0';

    result = strrev(result);
}

int main() {
    char a[MAX_DIGITS] = "0";
    char b[MAX_DIGITS] = "1";
    char c[MAX_DIGITS];

    for (int i = 2; i <= 99999; ++i) {
        addStrings(a, b, c);
        strcpy(a, b);
        strcpy(b, c);
    }
    printf("%s", b);
    return 0;
}