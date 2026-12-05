#include <iostream>

using namespace std;

int main()
{
    ///se sterge diag principala
    int n;
    cin>>n;
    int a[n+1][n+1];
    for(int i = 1; i<=n ;i++){
        for(int j = 1; j<=n ;j++){
            cin >> a[i][j];
        }
    }
    for(int i = 1; i<=n ;i++){
        for(int j = i; j<=n-1; j++){/// la j = n-1 o sa il pun pe a[i][n]
            a[i][j] = a[i][j+1];
        }
    }
    for(int i = 1; i<=n ;i++){
        for(int j = 1; j<n ;j++){///!!! in urma stergerii o sa am n-1 elemente
            cout<< a[i][j]<<" ";
        }
        cout<< endl;
    }
    return 0;
}
