#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///lungCuv>=3 => ex: ilumina-luminai
    ///transf in memorie
    char text[101], nou[101]="";
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    int circularizate = 0;
    while(p){
        if(strlen(p) >= 3){
            char primul = p[0];
            for(int i = 1; i<=strlen(p)-1; i++) p[i-1] = p[i];
            p[strlen(p)-1] = primul;
            strcat(nou, p);
            strcat(nou, " ");
            circularizate++;
        }
        else{
            strcat(nou, p);
            strcat(nou, " ");
        }
        p = strtok(nullptr, " ");
    }
    strcpy(text, nou);
    if(circularizate) cout<<text;
    else cout<<"nu exista";
}