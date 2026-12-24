const long long MOD = 1e9 + 7;
    long long fact[100001];

    void init() {
        fact[0] = 1;
        for (int i = 1; i <= 100000; i++)
            fact[i] = fact[i - 1] * i % MOD;
    }

    long long nCr(int n, int r) {
        if (r < 0 || r > n)
            return 0;

        return fact[n] * power(fact[r] * fact[n - r] % MOD, MOD - 2) % MOD;
    }
    
    long long power(long long a, long long b) {
    long long res = 1;

    while (b) {
        if (b & 1)
            res = res * a % MOD;

        a = a * a % MOD;
        b >>= 1;
    }

    return res;
    }