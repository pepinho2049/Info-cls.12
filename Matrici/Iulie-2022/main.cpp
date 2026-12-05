#include <iostream>

using namespace std;

int main()
{
    ///programul returneaza cel nivelul de nisip care tb adaugat ca fiecare parcela
    ///care este sub nivelul minim al vecinilor ei sa ajunga la nivelul minimei
    int m,n;
    cin >> m >> n;
    int a[m+1][n+1];
    for(int i = 1; i<=m; i++){
        for(int j = 1;j<=n; j++){
            cin >> a[i][j];
        }
    }
    long long int total = 0;
    for(int i = 1; i<=m; i++){
        for(int j = 1;j<=n; j++){
            int valmin = 100;

            if(i>1){
                if(a[i-1][j] < valmin) valmin = a[i-1][j];
            }
            if(i<m){
                if(a[i+1][j] < valmin) valmin = a[i+1][j];
            }
            if(j>1){
                if(a[i][j-1]< valmin) valmin = a[i][j-1];
            }
            if(j<n){
                if(a[i][j+1] < valmin) valmin = a[i][j+1];
            }
            if(a[i][j] < valmin) total += valmin-a[i][j];
        }
    }
    cout<<total;
    return 0;
}
