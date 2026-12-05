#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se dau nume delimitate prin spatii si ;
    ///se da x-prenume, se afis numele pers cu prenume x
    char text[251], x[51];
    char farasp[251]="";
    cin.getline(text,251);
    ///!!!DACA pun cin.get, mi se ELIMINA PRIMA LITERA DIN X
    cin.getline(x, 51);
    int k = 0;
    for(int i = 0; i<strlen(text); i++){
        if(text[i] == ' ' && text[i-1] == ';') continue;
        else farasp[k++] = text[i];
    }
    char *p = strtok(farasp, ";");
    int cate = 0;
    while(p){
        char pren[51] = "";
        int l = 0;
        for(int i = 0; p[i] != ' '; i++){
            pren[l++] = p[i];
        }
        if(strcmp(pren, x) == 0){
            cout<<p+l+1<< " ";
            cate++;
            p = strtok(nullptr, ";");
        }
        else p = strtok(nullptr, ";");
    }
    if(!cate) cout<<"nu exista";
}