#define ll long long
class Solution {
public:
    int numPrimeArrangements(int n) {
         int mod = 1000000007;

       auto isprime = [](int v) -> bool {
    if (v <= 1) return false;
    if (v <= 3) return true;
    if (v % 2 == 0 || v % 3 == 0) return false;

    for (int i = 5; i * i <= v; i += 6) {
        if (v % i == 0 || v % (i + 2) == 0)
            return false;
    }
    return true;
};

        auto fact = [&](int k) -> ll {
                    ll res = 1; 
                    for (int i = 2; i <= k; i++) 
                        res = (res * i) % mod; 
                    return res;
        };

        int pc = 0, cc = 0;
        for (int i = 1; i <= n; i++) 
             isprime(i) ? pc++ : cc++;
        return (fact(pc) * fact(cc)) % mod;
    }
};