    

int largest_jump(int N) {

    int max_jump = 0;
    int from_n = 1;

    int prev = euler(1);
    for (int n = 2; n <= N; n++) {
        int curr = euler(n);
        int jump = abs(curr - prev);
        if (jump > max_jump) {
            max_jump = jump;
            from_n = n - 1;
        }
        prev = curr;
    }

    printf("\nNajveci skok je %d izmedu n = %d i n = %d (phi(%d) = %d, phi(%d) = %d)\n",
            max_jump, from_n, from_n + 1, from_n, euler(from_n), from_n + 1, euler(from_n + 1));

    return 0;
}       
