#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se afis pe cate o linie fiecare cuv din sir care
    ///contine o singura vocala distincta
    char text[101];
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    int bune = 0;
    while(p){
        bool ok = true;
        int poz = 0;
        if(strlen(p) == 1 && strstr("aeiou", p)) cout<<p<<endl;///daca p e doar o vocala, nu mi
        ///s ar lua in considerare
        else{
        while(strchr("aeiou", p[poz]) == NULL && poz<strlen(p)){
            poz++;
        }///merg pana cand dau de prima vocala
        if(poz == strlen(p)-1 && strchr("aeiou", p[poz])) ok = false;///daca n am gasit nicio vocala, lui ok = false
        for(int i = poz; i<strlen(p) && ok == true; i++){
            if(strchr("aeiou", p[i]) && p[i] != p[poz]){
                ok = false;
            }
        }
        if(ok){
            cout<<p<<endl;
            bune++;
        }
        }
        p = strtok(nullptr, " ");
    }
    if(bune == 0) cout<<"nu exista";

}