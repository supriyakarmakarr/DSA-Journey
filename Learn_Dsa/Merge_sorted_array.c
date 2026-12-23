#include <stdio.h>

int main() {
    int a[] = {1, 3, 5};
    int b[] = {2, 4, 6};
    int n = 3, m = 3;
    int i = 0, j = 0, id = 0;
    int res[n + m];
    
    // Compare elements of both arrays
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            res[id] = a[i];
            i++;
        }
        else {
            res[id] = b[j];
            j++;
        }
        id++;
    }

    // Copy extra elements of array b
    while (j < m) {
        res[id] = b[j];
        id++;
        j++;
    }

    // Copy extra elements of array a
    while (i < n) {
        res[id] = a[i];
        id++;
        i++;
    }

    // Print merged array
    printf("Merged Array: ");
    for (int k = 0; k < n + m; k++) {
        printf("%d ", res[k]);
    }

    return 0;
}