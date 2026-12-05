#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///OAU->*
    char s[51];
    cin.getline(s, 51);
    for(int i = 0; i<strlen(s); i++){
        if(strchr("OAU", s[i])) cout<<'*';
        else cout<<s[i];
    }
}