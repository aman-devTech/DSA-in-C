#include <stdio.h>

#define SIZE 3

int main() {
    int a[SIZE][SIZE];
    int flat[SIZE * SIZE];
    int i, j, k, row, col;

    // Input original 3x3 matrix
    printf("Enter the 3x3 matrix:\n");
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            scanf("%d", &a[i][j]);

    // Input element and position
    printf("Enter the number to insert: ");
    scanf("%d", &k);
    printf("Enter position (row and column, 1-based): ");
    scanf("%d %d", &row, &col);
    row--; col--;  // Convert to 0-based index

    // Step 1: Flatten 2D to 1D
    int idx = 0;
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            flat[idx++] = a[i][j];

    // Step 2: Compute insertion index
    int insert_pos = row * SIZE + col;

    // Step 3: Shift right, discard last element
    for (i = SIZE * SIZE - 1; i > insert_pos; i--) {
        flat[i] = flat[i - 1];
    }

    // Step 4: Insert the new element
    flat[insert_pos] = k;

    // Step 5: Refill 2D array with first 9 elements
    idx = 0;
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            a[i][j] = flat[idx++];

    // Step 6: Print updated 3x3 matrix
    printf("\nUpdated Matrix:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}
