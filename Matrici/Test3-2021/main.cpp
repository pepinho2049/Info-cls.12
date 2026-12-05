#include <iostream>

using namespace std;

int main()
{
    ///practic, programul afiseaza nr care apar de mai multe ori pe ult col si pe prima
    int a[21][21], m, n, frec1[21] = {0}, frec2[21] = {0};
    cin >> m >> n;
    for(int i = 1; i<=m ; i++){
        for(int j = 1; j<=n ;j++){
            cin >> a[i][j];
        }
    }
    for(int i = 1; i<=m ;i++){
        if(a[i][1]) frec1[a[i][1]]++;
    }
    for(int i = 1; i<=m; i++){
        if(a[i][n]) frec2[a[i][n]]++;
    }
    int gasit = 0;
    for(int i = 1; i<=21; i++){
        if(frec1[i] && frec2[i]){
            cout<< i << " ";
            gasit = 1;
        }
    }
    if(!gasit) cout<<"nu exista";
    return 0;
}
