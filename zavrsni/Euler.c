

int euler(int n) {
    int result = n;
    int temp = n;

    for (int p = 2; p * p <= temp; ++p) {
        if (temp % p == 0) {
            while (temp % p == 0)
                temp /= p;
            result -= result / p;
        }
    }
    if (temp > 1)
        result -= result / temp;

    return result;
}

