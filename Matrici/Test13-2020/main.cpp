#include <iostream>

using namespace std;

int main() {
    int n, k;
    int a[405][25];

    cin >> n >> k;

    for (int j = 1; j <= n; j++) {
        int val = j;
        int cnt = 0;
        
        for (int i = 1; i <= n * k; i++) {
            a[i][j] = val;
            cnt++;
            
            if (cnt == k) {
                val++;
                cnt = 0;
            }
        }
    }

    for (int i = 1; i <= n * k; i++) {
        for (int j = 1; j <= n; j++) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
