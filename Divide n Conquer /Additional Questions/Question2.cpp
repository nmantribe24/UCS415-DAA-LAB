#include <bits/stdc++.h>
using namespace std;

int solve (int N, vector<int> A) {

    sort(A.begin(), A.end());

    int ans = 0;
    int left = 0;

    for (int right = 0; right < N; right++) {
        while (A[right] - A[left] > 10) {
            left++;
        }
        ans = max(ans, right - left + 1);
    }

    return ans;
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);

    int N;
    cin >> N;

    vector<int> A(N);
    for(int i_A = 0; i_A < N; i_A++) {
        cin >> A[i_A];
    }

    int out_;
    out_ = solve(N, A);
    cout << out_;
}
