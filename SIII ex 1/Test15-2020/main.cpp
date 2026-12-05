#include <iostream>

using namespace std;

///subpr ret prin p cel mai mare div prim
void divPrimMax(int n, int &p){
    int dmax = -1, d = 2, exp = 0;
    while(n!=1){
        exp = 0;
        while(n%d == 0){
            n/=d;
            exp++;
        }
        if(exp){
            if(d >= dmax) dmax = d;
        }
        d++;
    }
    p = dmax;
}


int main()
{
    int n, p;
    cin>>n;
    divPrimMax(n,p);
    cout<<p;

    return 0;
}
