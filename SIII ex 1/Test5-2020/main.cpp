#include <iostream>

using namespace std;
///subprogramul returneaza cea mai mica baza in care se poate scrie nr n
///evident, aceasta este cifrMax+1
int baza(int n){
    int cmax=-1;
    while(n){
        if(n%10>=cmax) cmax = n%10;
        n/=10;
    }
    return cmax+1;
}


int main()
{

    cout<<baza(50761);
    return 0;
}
