#include <iostream>

using namespace std;

int main()
{
    ///prg afis elementele primului pătrat
    ///concentric, parcurs în sens invers al acelor de ceasornic,
    ///începând din colțul său stânga sus
    int a[101][101],n;
    cin >> n;
    for(int i =1 ; i<=n ;i++){
        for(int j = 1; j<=n ;j++){
            cin >> a[i][j];
        }
    }
    for(int i = 1; i<=n ;i++) cout<< a[i][1]<< " ";
    for(int j = 2; j<=n; j++) cout<<a[n][j]<< " ";
    for(int i = n-1; i>=1; i--) cout<<a[i][n]<<" ";
    for(int j = n-1; j>=2; j--) cout<<a[1][j]<<" ";
    return 0;
}
