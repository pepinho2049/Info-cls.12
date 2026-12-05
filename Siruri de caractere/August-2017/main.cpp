#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///n memoreaza nr de cuv care au la final subsirul are
    ///dar care nu l mai contin altundeva
    int n = 0;
    char s[21];
    for(int i = 1; i<=11; i++){
        cin>>s;
        if(strlen(s)>=3 && strcmp(s+strlen(s)-3, "are") == 0 && strlen(strstr(s, "are")) == 3) n++;
        ///strlen(s) >=3 ma asigura ca nu am probleme de memorie at cand verific un cuv cu lg <3
    }
    cout<<n;
}