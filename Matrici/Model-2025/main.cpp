#include <iostream>

using namespace std;

int main()
{
    ///diag princ primii i multipli lui k, de sus in jos
    ///la dreapta diag descrestem cu 1
    ///la stg diag crestem cu o unit
    int a[101][101], n, k;
    cin>>k >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(i == j) a[i][j] = k*i;
            for(int p = j+1; p<=n ; p++) a[i][p] = a[i][p-1]-1;
            for(int p = j-1; p>=1; p--) a[i][p] = a[i][p+1]+1;
        }
    }
    for(int i = 1; i <=n; i++){
        for(int j = 1; j<=n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
