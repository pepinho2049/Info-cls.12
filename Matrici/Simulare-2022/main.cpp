#include <iostream>

using namespace std;

int main()
{
    char a[4][16];
    ///secv schimba ok = 0 initial, cu ok = 1 daca in matr este cel putin un romb de flori
    int ok = 0;
    for(int i = 0; i<=2; i++){
        for(int j = 0; j<=14; j++){
            cin >> a[i][j];
        }
    }
    for(int j = 0; j<=12; j++){
        ///met 1
        if(a[1][j] == a[0][j+1] && a[1][j]== a[1][j+2]&& a[1][j]== a[2][j+1]) ok = 1;
    }
    cout<<ok;
    return 0;
}
