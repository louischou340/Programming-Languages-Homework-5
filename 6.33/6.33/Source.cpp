#include <stdio.h>

int binarySearch(int arr[], int left, int right, int key) {
    if (left > right)
        return -1;   // §ä¤£¨ì

    int mid = (left + right) / 2;

    if (arr[mid] == key)
        return mid;                  // §ä¨ì
    else if (key < arr[mid])
        return binarySearch(arr, left, mid - 1, key);   // §ä¥ª¥b
    else
        return binarySearch(arr, mid + 1, right, key);  // §ä¥k¥b
}

int main() {
    int data[] = { 2, 5, 8, 12, 16, 23, 38, 56, 72, 91 };
    int size = sizeof(data) / sizeof(data[0]);

    int key = 23;
    int result = binarySearch(data, 0, size - 1, key);

    if (result != -1)
        printf("Found %d at index %d\n", key, result);
    else
        printf("Not found\n");

    return 0;
}
