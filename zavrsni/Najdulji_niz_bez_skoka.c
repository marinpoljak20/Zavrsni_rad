    

int longest_sequence_without_jump(int N) {


    if (N < 2) {
        printf("N mora biti barem 2 za izracun najduljeg niza bez skoka\n");
        return 1;
    }

    int max_len = 0;
    int current_len = 0;
    int start_of_max = 1;

    int prev_phi = 1;

    for (int n = 2; n <= N; n++) {
        int curr_phi = euler(n);
        if (curr_phi == prev_phi) {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
                start_of_max = n - current_len;
            }
        }
        else {
            current_len = 0;
        }
        prev_phi = curr_phi;
    }

    if (max_len == 0) {
        printf("\nNema uzastopnih brojeva s jednakom Eulerovom funkcijom do %d\n", N);
    }
    else {
        printf("\nNajdulji niz bez skoka: %d brojeva od n = %d do n = %d (phi(n) = %d)\n", max_len + 1, start_of_max, start_of_max + max_len, euler(start_of_max));
    }

    return 0;
}