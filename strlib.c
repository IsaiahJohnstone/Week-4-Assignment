#include "strlib.h"

int str_length(const char *s) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void str_copy(char *dst, const char *src, int dst_size) {
    int i = 0;
    if (dst_size <= 0) return;

    while (i < dst_size - 1 && src[i] != '\0') {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
}

int str_compare(const char *a, const char *b) {
    int i = 0;
    while (a[i] && b[i]) {
        if (a[i] != b[i]) return a[i] - b[i];
        i++;
    }
    return a[i] - b[i];
}

void str_reverse(char *s) {
    int left = 0, right = 0;

    while (s[right] != '\0') right++;
    right--;

    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}

int str_count_char(const char *s, char c) {
    int i = 0, count = 0;
    while (s[i] != '\0') {
        if (s[i] == c) count++;
        i++;
    }
    return count;
}

void str_to_upper(char *s) {
    int i = 0;
    while (s[i]) {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] -= ('a' - 'A');
        i++;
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