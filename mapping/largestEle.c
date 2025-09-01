#include <stdio.h>

int LargestElement(int arr[], int size) {
    int max = arr[0];
    for (int i = 0; i < size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}

int SmallestElement(int arr[], int size) {
    int min = arr[0];
    for (int i = 0; i < size; i++) {
        if (min > arr[i]) {
            min = arr[i];
        }
    }
    return min;
}

int main() {
    int size;

    printf("Enter the size: ");
    scanf("%d", &size);
    int arr[size];

    printf("Enter the elements: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int largestEle = LargestElement(arr, size);
    int smallestEle = SmallestElement(arr, size);
    printf("Largest element: %d\n", largestEle);
    printf("Smallest Element: %d\n", smallestEle);

    return 0;
}
