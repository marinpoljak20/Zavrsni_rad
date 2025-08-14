    


int longest_decreasing_sequence(int N) {

    if (N < 2) {
        printf("N mora biti barem 2\n");
        return 1;
    }

    int max_len = 1, curr_len = 1, start_n = 1;
    int prev_phi = euler(1);

    for (int n = 2; n <= N; n++) {
        int curr_phi = euler(n);
        if (curr_phi < prev_phi) {
            curr_len++;
            if (curr_len > max_len) {
                max_len = curr_len;
                start_n = n - curr_len + 1;
            }
        }
        else {
            curr_len = 1;
        }
        prev_phi = curr_phi;
    }

    printf("\nNajdulji niz padajucih phi(n):\n");
    printf("Od n = %d do n = %d (duljina: %d)\n", start_n, start_n + max_len - 1, max_len);
    return 0;
}