#include <iostream>

using namespace std;

int main()
{
    ///0-loc liber, 1-loc ocupat. Tb sa vad cate triplete de zerouri
    ///sunt pe primul sau pe ultimul rand
    int a[51][51], nr, np,cate = 0, triplete = 0;
    cin >> nr >> np;
    for(int i = 1; i <= nr; i++){
        for(int j = 1; j<=np; j++){
            cin >> a[i][j];
        }
    }
    for(int j = 1; j<=np ; j++){
        int cj = j;
        cate = 0;
        while(a[1][cj] == 0 && cate != 3 && cj <= np){
            cate++;
            cj++;
        }
        if(cate == 3) triplete++;

    }
    /*
    cj <= np - ca sa nu iasa din matrice
    cate !=3 - ca sa mi se opreasca while ul atunci cand am realizat un triplet
    a[1/nr][cj] == 0 - ca sa se opreasca atunci cand da de un element egal cu 1
    */
    for(int j = 1; j<=np ; j++){
        int cj = j;
        cate = 0;
        while(a[nr][cj] == 0 && cate != 3 && cj <= np){
            cate++;
            cj++;
        }
        if(cate == 3) triplete++;

    }
    cout<< triplete;
    return 0;
}
