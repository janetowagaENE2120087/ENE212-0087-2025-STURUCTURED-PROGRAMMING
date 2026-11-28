#include <stdio.h>

int main() {
    int arr[100];
    int n, i, value, pos;

    printf("Input the size of array : ");
    scanf("%d", &n);

    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted : ");
    scanf("%d", &value);
    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);

    printf("The current list of the array : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // shift elements one place to the right to make room
    for (i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    // update the element at the position (position starts from 1)
    arr[pos - 1] = value;
    n = n + 1;

    printf("\nAfter Insert the element the new list is : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
