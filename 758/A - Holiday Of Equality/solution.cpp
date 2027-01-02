#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int N;
    cin >> N;
 
    int A[N];
 
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
 
    int m = *max_element(A, A + N);
 
    int s = 0;
 
    for (int i = 0; i < N; i++) {
        s = s + (m - A[i]);
    }
 
    cout << s;
 
    return 0;
}