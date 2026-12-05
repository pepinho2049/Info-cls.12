#include <iostream>

using namespace std;

int main()
{
    int a[21][21],n;
    cin >> n;
    for(int i = 1; i<=n ; i++){
        for(int j = 1; j<=n ; j++){
            if(i+j == n+1) a[i][j] = n;
            for(int k = n+2-i; k<=n; k++) a[i][k] = a[i][k-1]-1;
            for(int k = n-i; k>=1; k--) a[i][k] = a[i][k+1]-1;
        }
    }
    for(int i = 1; i<=n ; i++){
        for(int j = 1; j<=n ; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
