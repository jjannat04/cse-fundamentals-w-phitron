#include <bits/stdc++.h>
using namespace std;

void solve() {
    int T; 
    cin >> T;

    while (T--) {
        int N, S;
        cin >> N >> S;
        vector<int> A(N);

        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }

        sort(A.begin(), A.end());
        bool found = false;

        for (int i = 0; i < N - 2 && !found; i++) {
            int target = S - A[i];
            int left = i + 1, right = N - 1;

            while (left < right) {
                int sum = A[left] + A[right];
                if (sum == target) {
                    found = true;
                    break;
                } else if (sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        if (found) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}

int main() {
    solve();
    return 0;
}
