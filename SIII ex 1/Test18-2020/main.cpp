#include <iostream>

using namespace std;
/// det suma cirf pare dist din n
void suma( int n, int &s){
    int cn = n;
    int ok = 0;
    s = 0;
    for(int i = 2; i<=8; i+=2){
        cn = n;
        ok = 0;
        while(cn && ok == 0){
            if(cn%10 == i){
                s+= cn%10;
                ok=1;
            }
            cn/=10;
        }
    }

}


int main()
{
    int n,s;
    cin>>n;
    suma(n,s);
    cout<<s;
}
