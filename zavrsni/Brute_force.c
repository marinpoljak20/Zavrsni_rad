int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int euler1(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++)
        if (gcd(i, n) == 1)
            count++;
    return count;
}