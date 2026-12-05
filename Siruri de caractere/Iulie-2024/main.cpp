#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char text[101];
    cin.getline(text, 101);
    ///programul afiseaza DA-daca toate cuv au acelasi nr de lit
    ///NU-in caz contrar
    char *p = strtok(text, " ");
    int lung = strlen(p);
    bool bun = true;
    while(p){
        if(strlen(p) != lung){
            bun = false;
            break;
        }
        p = strtok(nullptr, " ");
    }
    if(bun) cout<<"DA"<<' '<<lung;
    else cout <<"NU";
}