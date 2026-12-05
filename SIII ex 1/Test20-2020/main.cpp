#include <iostream>

using namespace std;
///transf n din baza b in baza 10
int transformareBaza10(int b, int n){
    int nou, p = 1;
    while(n){
        nou = n%10*p+nou;
        p*=b;
        n/=10;
    }
    return nou;
}


int main()
{
    int b,n;
    cin>>b>>n;
    cout<<transformareBaza10(b,n);
    return 0;
}
