#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    printf("Unesi gornju granicu N: ");
    scanf("%d", &N);

    most_common_phi(N);
    phi_over_n_ratio(N);
    largest_jump(N);
    longest_sequence_without_jump(N);
    longest_constant_jump(N);
    longest_increasing_sequence(N);
    longest_decreasing_sequence(N);


    return 0;
}