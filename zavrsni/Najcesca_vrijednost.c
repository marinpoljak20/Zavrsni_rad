#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int most_common_phi(int N) {            

    if (N < 1) {
        printf("Unesi prirodan broj > 0\n");
        return 1;
    }

    int* freq = (int*)calloc(N + 1, sizeof(int));
    if (freq == NULL) {
        printf("Nedovoljno memorije.\n");
        return 1;
    }

    for (int n = 1; n <= N; n++) {
        int phi = euler(n);
        freq[phi]++;
    }

    int max_count = 0;
    int most_frequent_phi = 0;
    for (int i = 1; i <= N; i++) {
        if (freq[i] > max_count) {
            max_count = freq[i];
            most_frequent_phi = i;
        }
    }

    printf("\nNajcesca vrijednost phi(n) od 1 do %d je: %d (pojavljuje se %d puta)\n", N, most_frequent_phi, max_count);

    free(freq);

    return 0;
}