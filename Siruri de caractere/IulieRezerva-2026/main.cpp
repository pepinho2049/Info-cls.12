#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char s[51], t[101];
    cin.getline(s, 51);
    char *p = strchr(s,' ');
    strcpy(t, "Prof. ");
    if(p){
        strcat(t, p+1);
        strcat(t, " ");
        *p = '\0';///din POP grigore -> POP NULL
        strcat(t,s);///n-am decat sa concatenez ce ramane
    }
    cout<<t;
}