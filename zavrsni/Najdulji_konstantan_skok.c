

int longest_constant_jump(int N) {  


    if (N < 3) {
        printf("Potrebna su barem 3 broja za niz s konstantnim skokom.\n");
        return 1;
    }

    int max_len = 2;
    int current_len = 2;
    int phi_n2 = euler(1);
    int phi_n1 = euler(2);
    int best_diff = phi_n1 - phi_n2;


    for (int n = 3; n <= N; n++) {
        int phi_n = euler(n);
        int diff1 = phi_n1 - phi_n2;
        int diff2 = phi_n - phi_n1;

        if (diff1 == diff2) {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
                best_diff = diff2;
                printf("Novi najdulji niz: %d broja od n = %d do n = %d (skok = %d)\n",
                    max_len, n - max_len + 1, n, diff2);
            }
            else if (current_len == max_len) {
                printf("Jednak najdulji niz: %d broja od n = %d do n = %d (skok = %d)\n",
                    max_len, n - max_len + 1, n, diff2);
            }
        }
        else {
            current_len = 2;
        }

        phi_n2 = phi_n1;
        phi_n1 = phi_n;
    }

    if (max_len < 3) {
        printf("\nNema dovoljno dugackog niza s konstantnim skokom do %d.\n", N);
    }
    return 0;

}