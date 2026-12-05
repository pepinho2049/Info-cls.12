#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se elimina nr negative din sir
    char text[101], nou[101] = "";
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    while(p){
        if(p[0] !='-'){
            strcat(nou, p);
            strcat(nou, " ");
        }
        else strcat(nou, " ");
        p = strtok(nullptr, " ");
    }
    strcpy(text, nou);
    cout<<text;
}