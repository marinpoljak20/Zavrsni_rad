    

int phi_over_n_ratio(int N) {

    if (N < 1) {
        printf("Unesi prirodan broj  > 0\n");
        return 1;
    }

    double min_ratio = 1.0;
    double max_ratio = 0.0;
    int min_n = 1, max_n = 1;

    for (int n = 1; n <= N; n++) {
        int phi = euler(n);
        double ratio = (double)phi / n;

        if (ratio > max_ratio) {
            max_ratio = ratio;
            max_n = n;
        }
        if (ratio < min_ratio) {
            min_ratio = ratio;
            min_n = n;
        }
    }

    printf("\nNajveci omjer phi(n)/n: phi(%d) = %d -> %.5f\n", max_n, euler(max_n), max_ratio);
    printf("Najmanji omjer phi(n)/n: phi(%d) = %d -> %.5f\n", min_n, euler(min_n), min_ratio);

    return 0;
}