#include <iostream>

using namespace std;
///subprogramul cere nr de factori primi ce se regasesc atat in n cat si in m
int factori(int n, int m){
    int p = 0, factori = 0;
    int minim;
    if(n<=m) minim = n;
    else minim = m;
    for(int d = 2; d*d < minim; d++){/// ma duc pana la radicalul nr mai mic, din motive evidente
        p = 0;
        while(n%d == 0&& m%d == 0){
            n/=d;
            m/=d;
            p = 1;
        }
        if (p!=0) factori++;/// daca s-a efectuat cel putin o impartire, cresc nr de factori
    }
    return factori;
}

int main()
{
    int m,n;
    cin>>n>>m;
    cout<<factori(n,m);
    return 0;
}
