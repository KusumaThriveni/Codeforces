#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int T;
    cin >> T;
 
    for (int i = 1; i <= T; i++) {
        int N;
        cin >> N;
 
        int A[N+1];
 
        for (int i = 1; i <= N; i++) {
            cin >> A[i];
        }
 
        int p = max(A[1], A[N]) - 1;
 
        for (int k = 2; k < N; k++) {
            p = max(p, A[k] - 2);
        }
 
        cout << p << "
";
    }
 
    return 0;
}