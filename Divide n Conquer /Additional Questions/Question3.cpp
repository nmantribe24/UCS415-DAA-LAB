#include <bits/stdc++.h>
using namespace std;

int solve(int N, vector<int> A) {

    while (A.size() >= 3) {
        sort(A.begin(), A.end());

        int mid = A.size() / 2;
        int median = A[mid];

    
        for (int i = 0; i < A.size(); i++) {
            if (A[i] == median) {
                A.erase(A.begin() + i);
                break;
            }
        }
    }

    int sum = 0;
    for (int x : A) sum += x;

    return sum;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }
        cout << solve(N, A) << "\n";
    }
}
