#include <iostream>

using namespace std;

int main()
{
    ///o matrice de n x n, pe diag secundara elemente nule
    ///pe prima diag deasupra si dedesubtul diag sec avem doar 1
    ///pe a doua diag...avem 2
    int a[21][21],n;
    cin >> n;
    for(int i = 1; i <= n ; i++){
        for(int j = 1; j<=n; j++){
            if(i+j == n+1) a[i][j] = 0;
            ///k-coloanele, i+k == n+1,daca vr sa plec de la dr diag sec
            ///o sa am k == n+1-i+1 == n+2-i
            for(int k = n+2-i; k<=n; k++) a[i][k] = a[i][k-1]+1;

            ///daca vr sa plec de la stg diag sec, o sa am
            ///k == n+1-i-1 == n-i
            for(int k = n-i; k>=1; k--) a[i][k] = a[i][k+1]+1;
        }
    }
    for(int i = 1; i <= n ; i++){
        for(int j = 1; j<=n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
