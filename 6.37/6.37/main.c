#include <stdio.h>

int recursiveMaximum(int arr[], int size) {
    if (size == 1)
        return arr[0];  // 陣列只剩一個元素

    int maxRest = recursiveMaximum(arr + 1, size - 1); // 找後面最大
    return (arr[0] > maxRest) ? arr[0] : maxRest;      // 比較
}

int main() {
    int a[] = { 3, 8, 2, 5, 9, 12, 7 };
    int size = sizeof(a) / sizeof(a[0]);

    printf("Max = %d\n", recursiveMaximum(a, size));
    return 0;
}
