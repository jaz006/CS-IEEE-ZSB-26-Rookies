#include <bits/stdc++.h>
using namespace std;

int main() {
    long long X;
    cin >> X;

    long long leta = 1, letb = X;
    long long Max = X;

    for (long long d = 1; d * d <= X; d++) {
        if (X % d == 0) {
            long long a = d;
            long long b = X / d;

            if (__gcd(a, b) == 1) {
                long long curMax = max(a, b);
                if (curMax < Max) {
                    Max = curMax;
                    leta = a;
                    letb = b;
                }
            }
        }
    }

    cout << leta << " " << letb << "\n";
    return 0;
}
