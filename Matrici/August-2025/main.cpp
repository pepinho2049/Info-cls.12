#include <iostream>
#include <climits>
using namespace std;

int main()
{
    ///numarul minim din matrice este inlocuit cu ultimul element din aceasta
    int a[101][101], m,n, minim = INT_MAX, pozmin = 102;
    cin>>m>>n;
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            cin>>a[i][j];
        }
    }
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            if(a[i][j] < minim){
                minim = a[i][j];
                pozmin = j;
            }
        }
    }
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            if(j == pozmin){
                a[i][j] = a[m][n];
            }
        }
    }
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
