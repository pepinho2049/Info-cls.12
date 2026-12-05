#include <iostream>

using namespace std;

int nrDivPrimi(int n){
    int cate = 0, d = 2, p = 0;
    while(n!=1){
        p = 0;
        while(n%d == 0){
            n/=d;
            p++;
        }
        if(p%2) cate++;
        d++;
    }
    return cate;
}

int main()
{
    int n;
    cin>>n;
    cout<<nrDivPrimi(n);
    return 0;
}
