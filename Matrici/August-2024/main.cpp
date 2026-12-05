#include <iostream>

using namespace std;

int main()
{
    ///pe randuri de ind impar- gazon
    ///pe randuri de ind par-flori
    ///gazonul tb tuns la nivMinFloare - 1(aflat pe linia ce il succede)
    int a[101][101],m,n,minim;
    cin >> m >> n;
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }
    cout<<endl;
    for(int i = 2; i <= m; i+=2){/// doar pe ind par de linie gasesc flori
        minim = a[i][1];
        for(int j = 1; j<=n; j++){
            if(a[i][j] < minim) minim = a[i][j];
        }///mi am realizat minimul pe linie
        for(int k = 1; k <= n; k++){
            if(a[i-1][k] >= minim) a[i-1][k] = minim-1;///pt fiecare element de pe linie preced, mai mare ca minimul
        }/// ii dau minimul - 1( ca inaltimea gazonului sa fie cu cel putin un decimetru mai mica decat cea a florii)
    }
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            cout << a[i][j]<< " ";
        }
        cout<< endl;
    }
    return 0;
}
