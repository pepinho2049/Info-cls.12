#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se citesc 10 cuv, c = 1 <=> exista cel putin un cuv care 
    ///contine doar 2 litere, una fiind cons si cealalta vocala
    int c = 0;
    char s[21];
    for(int i = 0; i<10; i++){
        cin >> s;
        int nrvoc = 0, nrcon = 0;
        for(int j = 0; j<strlen(s); j++){
            if(strchr("aeiou", s[j])) nrvoc++;
            else nrcon++;

        }
        if(strlen(s) == 2 && nrvoc == 1 && nrcon == 1) c = 1;
    }
    cout<<c;
}