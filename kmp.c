#include <stdio.h>
#include <string.h>

void computeLPS(char P[], int m, int lps[]) {
    int i = 1, len = 0;
    lps[0] = 0;

    while ( i < m ) {
        if ( P[i] == P[len]) {
            len++;
            lps[i] = len;
            i++;
        } else if ( len > 0) {
            len = lps[len-1];
        } else {
            lps[i] = 0;
            i++;
        }
    }
}

void KMP(char T[], char P[], int n, int m) {
    int lps[m];
    computeLPS(P, m, lps);

    int i = 0, j = 0, found = 0;
    while ( i < n ) {
        if ( T[i] == P[j]) {
            i++; j++;

            if (j == m) {
                if (found) printf(" ");
                printf("%d", i-m);
                found = 1;
                j = lps[j-1];
            }

        } else if ( j > 0) {
            j = lps[j-1];
        } else {
            i++;
        }
    }

    if (!found) printf("Not Found");
    printf("\n");
}

int main(){
    FILE *file = fopen("input.txt", "r");
    char T[101], P[101], C[201];

    fscanf(file, "%100[^\n] %100[^\n]", T, P);
    fclose(file);

    int n = strlen(T);
    int m = strlen(P);

    printf("Linear Matching: ");
    KMP(T, P, n, m);

    strcpy(C, T);
    strncat(C, T, m-1);

    printf("Circular Matching: ");
    KMP(C, P, n+m-1, m);

    return 0;
}


