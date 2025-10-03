//1. wap to merge two 1d arrays and sort the resultant arrays 

#include <stdio.h>

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int mergedArray[]) {
    int i = 0, j = 0, k = 0;

    
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            mergedArray[k++] = arr1[i++];
        } else {
            mergedArray[k++] = arr2[j++];
        }
    }

    
    while (i < n1) {
        mergedArray[k++] = arr1[i++];
    }

    
    while (j < n2) {
        mergedArray[k++] = arr2[j++];
    }
}

void sortArray(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr1[] = {1, 3, 5, 7};
    int arr2[] = {2, 4, 6, 8};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int mergedSize = n1 + n2;
    int mergedArray[mergedSize];

    mergeArrays(arr1, n1, arr2, n2, mergedArray);
    sortArray(mergedArray, mergedSize);

    printf("Merged and sorted array: ");
    for (int i = 0; i < mergedSize; i++) {
        printf("%d ", mergedArray[i]);
    }
    printf("\n");

    return 0;
}
