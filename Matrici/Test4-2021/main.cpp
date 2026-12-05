#include <iostream>

using namespace std;

int main()
{
    ///afis pt fiecare linie val max strict mai mica decat 21, sau mesajul nu exista
    int a[101][101];
    int m,n;
    cin>>m>>n;
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    for(int i = 1; i<=m; i++){
        int maxim = -1;
        for(int j = 1; j<=n; j++){
            if(a[i][j] > maxim && a[i][j] < 21) maxim = a[i][j];
        }
        if(maxim !=-1) cout<< maxim << endl;
        else cout<<"nu exista"<< endl;
    }
    return 0;
}
