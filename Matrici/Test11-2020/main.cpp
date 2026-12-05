#include <iostream>
using namespace std;
int main(){
    int a[8][8], p = 1, i;
    ///afis prod elem dp, apoi prod elem de pe dp si pe prim 6 lini...
    for(i = 1; i<=7; i++){
        if(a[i][i])p*=a[i][i];///poate am 0 pe diag princ
    }
    for(i = 7; i>=1; i--){
        cout<<p<<' ';
        if(!a[i][i]) p /= a[i][i];///ca sa evit imp la 0
        else i--;
    }
}