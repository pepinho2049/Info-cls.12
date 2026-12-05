#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se da un cuv, fiecare cons devine cea mai apropiata vocala ce o precede
    char cuv[51];
    cin>>cuv;
    for(int i = 0; i<strlen(cuv); i++){
        if(!strchr("aeiou", cuv[i])){///daca e consoana
            while(!strchr("aeiou", cuv[i])){
                cuv[i]--;///merg in urma in alfabet pana cand dau de o consoana
            }
        }
    }
    cout<<cuv;
}