#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, x;
        cin >> n >> x;
 
        int a[55];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        int ans = a[0];
 
        for (int i = 1; i < n; i++) {
            int gap = a[i] - a[i - 1];
            if (gap > ans) {
                ans = gap;
            }
        }
 
        int last_gap = 2 * (x - a[n - 1]);
        if (last_gap > ans) {
            ans = last_gap;
        }
 
        cout << ans << endl;
    }
 
    return 0;
}