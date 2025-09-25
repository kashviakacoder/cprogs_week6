#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    printf("Enter order of matrix: ");
    scanf("%d", &n);

    int A[n][n];
    int trace = 0;
    double norm = 0;

    printf("Enter elements of matrix:\n");
    for(i=0; i<n; i++) {
        for(j=0; j<n; j++) {
            scanf("%d", &A[i][j]);
            if(i == j) trace += A[i][j];
            norm += A[i][j] * A[i][j];
        }
    }

    norm = sqrt(norm);

    printf("Trace = %d\n", trace);
    printf("Norm = %.2f\n", norm);

    return 0;
}

