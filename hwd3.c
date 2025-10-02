//Delete multiple elements at once

#include <stdio.h>

int main() {
    int arr[100], n, i, j, m, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("How many values to delete? ");
    scanf("%d", &m);

    for(j = 0; j < m; j++) {
        printf("Enter value %d to delete: ", j + 1);
        scanf("%d", &value);


        for(i = 0; i < n; i++) {
            if(arr[i] == value) {

                int k;
                for(k = i; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
                i--;
            }
        }
    }

    printf("Array after deleting multiple values: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

