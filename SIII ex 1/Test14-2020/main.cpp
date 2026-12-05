#include <iostream>

using namespace std;

///subpr ret div pereche(proprii si improprii)
///ai unui nr, de par dif, in ordine crescatoare, DACA exista
void perechi(int n){
    int exista = 0, d = 1;
    for(d = 1; d*d <=n; d++){
        if(n%d == 0){
            if((d+n/d)%2 !=0 ){/// echiv cu daca au paritatea dif
                cout<<'['<<d<<" "<<n/d<<']';
                exista++;
            }
        }
    }
    if(!exista) cout<<"nu exista";
}


int main()
{
    int n;
    cin>>n;
    perechi(n);
    return 0;
}
