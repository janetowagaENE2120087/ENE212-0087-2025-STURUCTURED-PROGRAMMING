#include <stdio.h>

int main() {
    int arr[100];   // array declaration
    int n, i;

    printf("Input the number of elements to store in the array : ");
    scanf("%d", &n);

    printf("Input %d number of elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    // traversal: first to last
    printf("The values store into the array are : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // traversal: last to first
    printf("\nThe values store into the array in reverse are : ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
