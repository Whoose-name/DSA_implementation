#include <stdio.h>
#include <math.h>

/**
 * Min-Max Heap Implementation
 * 
 * Array is 1-indexed:
 * - Even levels are min levels
 * - Odd levels are max levels
 */

// Bubble up on min levels
void bubbleUpMin(int a[], int i) {
    int temp = a[i];
    if (i > 1 && a[i] > a[i / 2]) {  // check parent
        a[i] = a[i / 2];
        a[i / 2] = temp;
    }
    temp = a[i];

    if (i > 3 && a[i] < a[i / 4]) {  // check grandparent
        a[i] = a[i / 4];
        a[i / 4] = temp;
    }
}

// Bubble up on max levels
void bubbleUpMax(int a[], int i) {
    int temp = a[i];
    if (i > 1 && a[i] < a[i / 2]) {  // check parent
        a[i] = a[i / 2];
        a[i / 2] = temp;
    }
    temp = a[i];

    if (i > 3 && a[i] > a[i / 4]) {  // check grandparent
        a[i] = a[i / 4];
        a[i / 4] = temp;
    }
}

// Return index of smallest child/grandchild
int returnSmallestChild(int a[], int s, int p) {
    int smallest = p;
    for (int i = 2 * p; i <= (2 * p) + 1 && i <= s; i++) {
        if (a[i] < a[smallest]) smallest = i;
        for (int j = 2 * i; j <= (2 * i) + 1 && j <= s; j++) {
            if (a[j] < a[smallest]) smallest = j;
        }
    }
    return smallest;
}

// Adjust after deletion
void adjust(int a[], int s, int i) {
    int k = returnSmallestChild(a, s, i);
    if (i == k) return;

    int swap = a[i];
    a[i] = a[k];
    if (a[k / 2] < swap) {
        a[k] = a[k / 2];
        a[k / 2] = swap;
    } else {
        a[k] = swap;
    }
    for (int l = 2 * k; l <= (2 * k) + 1 && l <= s; l++) {
        if (a[k] > a[l]) {
            swap = a[k];
            a[k] = a[l];
            a[l] = swap;
        }
    }
}

// Decide bubble up based on level
void minMaxHeapify(int a[], int i, int s) {
    int level = log2(i);
    if (level % 2 == 0) {
        bubbleUpMin(a, i);
    } else {
        bubbleUpMax(a, i);
    }
}

// Print heap
void printHeap(int a[], int s) {
    for (int i = 1; i <= s; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
}

// Delete root
void deleteRoot(int a[], int s) {
    int del = a[1];
    a[1] = a[s];
    adjust(a, s - 1, 1);

    printf("\nDeleted element: %d\n", del);
    printHeap(a, s - 1);
}

int main() {
    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    int arr[size + 1]; // +1 since we use 1-based indexing

    for (int i = 1; i <= size; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }

    // Build Min-Max Heap
    for (int i = 1; i <= size; i++) {
        minMaxHeapify(arr, i, size);
    }

    printf("\nMin-Max Heap:\n");
    printHeap(arr, size);

    char cho;
    printf("\nDo you want to delete the root element (y/n): ");
    scanf(" %c", &cho);
    if (cho == 'y') {
        deleteRoot(arr, size);
    }

    return 0;
}
