#include <iostream>
using namespace std;
int main(){
    ///perm circ la stg elem aflate la stg diag princ si afl pe lin k
    int n,k;
    cin >>n >> k;
    int a[n+1][n+1];
    for(int i =1 ; i<=n ; i++){
        for(int j =1; j<=n; j++){
            cin >>a[i][j];
        }
    }
    int primul = a[k][1];
    for(int j = 1; j<=k-2; j++){///k-1(la stg diag princ)-1
        a[k][j] = a[k][j+1];
    }
    a[k][k-1] = primul;
    for(int i =1 ; i<=n ; i++){
        for(int j =1; j<=n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}