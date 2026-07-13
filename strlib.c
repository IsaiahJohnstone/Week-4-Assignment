#include "strlib.h"

int str_length(const char *s) {
    int length = 0;

    while (*s != '\0') {
        length++;
        s++;
    }

    return length;
}

void str_copy(char *dst, const char *src, int dst_size) {

    if (dst_size <= 0)
        return;

    int count = 0;

    while (count < dst_size - 1 && *src != '\0') {

        *dst = *src;

        dst++;
        src++;
        count++;
    }

    *dst = '\0';
}

int str_compare(const char *a, const char *b) {

    while (*a && *b) {

        if (*a != *b)
            return *a - *b;

        a++;
        b++;
    }

    return *a - *b;
}

void str_reverse(char *s) {

    char *left = s;
    char *right = s;

    while (*right != '\0')
        right++;

    right--;

    while (left < right) {

        char temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

int str_count_char(const char *s, char c) {

    int count = 0;

    while (*s != '\0') {

        if (*s == c)
            count++;

        s++;
    }

    return count;
}

void str_to_upper(char *s) {

    while (*s != '\0') {

        if (*s >= 'a' && *s <= 'z')
            *s -= ('a' - 'A');

        s++;
    }
}

void array_stats(const int arr[], int len,
                 int *out_min, int *out_max, double *out_avg) {
    if (len <= 0) {
        *out_min = *out_max = 0;
        *out_avg = 0.0;
        return;
    }

    int sum = 0;
    *out_min = *out_max = arr[0];

    for (int i = 0; i < len; i++) {
        if (arr[i] < *out_min) *out_min = arr[i];
        if (arr[i] > *out_max) *out_max = arr[i];
        sum += arr[i];
    }

    *out_avg = (double)sum / len;
}

int array_find(const int arr[], int len, int target) {
    for (int i = 0; i < len; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}