#include <iostream>
using namespace std;
int main(){
    ///doua col sunt complementare <=>oricare două elemente ale acestora, aflate pe
    ///aceeaşi linie, sunt diferite. 
    int m,n;
    cin >> m >> n;
    int a[m+1][n+1];
    for(int i = 1; i<=m ; i++){
        for(int j = 1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    int comp = 0;
    ///compar doar cu prima coloana
    for(int j = 2; j<=n; j++){
        bool este = true;
        for(int i = 1; i<=m; i++){
            if(a[i][j] == a[i][1]){
                este = false;
                break;
            }
        }
        if(este) comp++;
    }
    cout<<comp;
}