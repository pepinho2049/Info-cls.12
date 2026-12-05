#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char tI[21], pN[21], tL[21]="";
    cin>>tI >> pN;
    ///pn prefix national, tL noul nr
    ///pn = 0, tI = (+21)121345432 -> tL = 0121345432
    char *p = strchr(tI, ')');
    strcpy(tL, pN);
    if(p) strcat(tL, p+1);
    cout<<tL;


}