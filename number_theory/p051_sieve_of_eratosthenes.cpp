
/*
 Problem: 入力した値以下の素数をすべて出力する
 Unit: Optimization
 Tags: 数学, 素数, エラトステネスの篩
 Source: AtCoder
 URL: ---
 Notes: エラトステネスの篩を用いて効率的に素数を列挙する
*/


#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N;
    if (!(cin >> N)) return 0;
    if (N < 2) { cout << "\n"; return 0; }

    vector<bool> is_prime(N + 1, true);
    is_prime[0] = false;
    is_prime[1] = false;

    for (long long p = 2; p * p <= N; ++p) {
        if (is_prime[p]) {
            for (long long q = p * p; q <= N; q += p) {
                is_prime[q] = false;
            }
        }
    }

    bool first = true;
    for (long long x = 2; x <= N; ++x) {
        if (is_prime[x]) {
            if (!first) cout << ' ';
            cout << x;
            first = false;
        }
    }
    cout << '\n';
    return 0;
}