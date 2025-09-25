#include <stdio.h>

int main() {
    int n, i, j, r1, r2, c1, c2, temp;
    printf("Enter order of matrix: ");
    scanf("%d", &n);

    int A[n][n];

    printf("Enter elements of matrix:\n");
    for(i=0; i<n; i++)
        for(j=0; j<n; j++)
            scanf("%d", &A[i][j]);

    printf("Enter rows to interchange (0-based index): ");
    scanf("%d %d", &r1, &r2);

    for(j=0; j<n; j++) {
        temp = A[r1][j];
        A[r1][j] = A[r2][j];
        A[r2][j] = temp;
    }

    printf("Enter columns to interchange (0-based index): ");
    scanf("%d %d", &c1, &c2);

    for(i=0; i<n; i++) {
        temp = A[i][c1];
        A[i][c1] = A[i][c2];
        A[i][c2] = temp;
    }

    printf("Resultant Matrix:\n");
    for(i=0; i<n; i++) {
        for(j=0; j<n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    return 0;
}

