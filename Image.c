#include <stdio.h>

#define MAX 20

void rotate(int matrix[MAX][MAX], int n) {
    for (int layer = 0; layer < n / 2; layer++) {
        int start = layer;
        int end = n - 1 - layer;

        for (int i = start; i < end; i++) {
            int offset = i - start;

            int top = matrix[start][i];

            matrix[start][i] = matrix[end - offset][start];

            matrix[end - offset][start] = matrix[end][end - offset];

            matrix[end][end - offset] = matrix[i][end];

            matrix[i][end] = top;
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int matrix[MAX][MAX];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    rotate(matrix, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

