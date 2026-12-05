#include <iostream>
using namespace std;
int main(){
    int m,n, frecv1[21] = {0}, frecv2[21] = {0},sunt = 0;
    cin >> m >> n;
    int a[m+1][n+1];
    for(int i = 1; i<=m ;i++){
        for(int j = 1; j<=n ;j++){
            cin >>a[i][j];
        }
    }
    for(int i = 1; i<=m ;i++){
        frecv1[a[i][1]]++;
        frecv2[a[i][n]]++;
    }
    for(int k = 0; k<=22; k++){
        if(frecv1[k] == frecv2[k] && frecv1[k]){
            cout<<k<<" ";
            sunt = 1;
        }
    }
    if(!sunt) cout<<"nepolarizate";
}