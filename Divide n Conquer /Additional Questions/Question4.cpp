#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    long long specialty = 0;


    for (int i = 0; i < N; i++) {
        int x = A[i];
        bool isSpecial = false;

        // Try all subarrays
        for (int l = 0; l < N && !isSpecial; l++) {
            int cnt = 0;
            for (int r = l; r < N; r++) {
                if (A[r] > x)
                    cnt++;

                if (cnt == K) {
                    isSpecial = true;
                    break;
                }

                if (cnt > K)
                    break;
            }
        }

        if (isSpecial)
            specialty += x;
    }

    cout << specialty;
    return 0;
}
