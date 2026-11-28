#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];   // the array that stores the samples
int next = 0;              // index where the next sample will be stored
int count = 0;             // how many samples are stored so far

// Insert a new sample (overwrites the oldest when full)
void insertSample(int value) {
    buffer[next] = value;
    next = (next + 1) % BUFFER_SIZE;   // wraps back to 0 after the last index

    if (count < BUFFER_SIZE) {
        count++;
    }
}

// Print samples from oldest to newest
void printSamples() {
    int start, i;

    if (count < BUFFER_SIZE) {
        start = 0;       // buffer not full yet: oldest is at index 0
    } else {
        start = next;    // buffer full: oldest is where we write next
    }

    printf("Samples (oldest -> newest): ");
    for (i = 0; i < count; i++) {
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    do {
        printf("\n1. Insert sample\n2. Print samples\n0. Quit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter sensor value: ");
            scanf("%d", &value);
            insertSample(value);
        } else if (choice == 2) {
            printSamples();
        }
    } while (choice != 0);

    return 0;
}
