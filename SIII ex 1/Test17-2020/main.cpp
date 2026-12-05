#include <iostream>

using namespace std;
///return cea mai mare cifra impara
int maxim(int n){
    int imp = -1;
    while(n){
        if(n%10%2 && n%10 >=imp) imp = n%10;
        n/=10;
    }
    return imp;
}


int main()
{
    int n;
    cin>>n;
    cout<<maxim(n);
}
