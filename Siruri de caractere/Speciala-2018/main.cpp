#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///afis nr care incepe cu cea mai mare cifra
    char text[101];
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    int cifmax = -1, valmax = -1;
    while(p){
        if(p[0] >='0' && p[0]<='9'){
            if(p[0]>=cifmax){
                cifmax = p[0]-'0'; /// pt a converti char la int
                valmax = atoi(p); /// functie pt a-i da lui valmax
            }
        }
        p = strtok(nullptr, " ");
    }
    if(valmax == -1){
        cout<<"nu exista";
    }
    else cout<<valmax;
}