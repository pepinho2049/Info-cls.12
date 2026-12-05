#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///5,75->5
    char text[101], nou[101] = "";
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    while(p){
        if(strchr(p, ',')){
            strncat(nou, p, 1);
            strcat(nou, " ");
        }
        else{
            strcat(nou, p);
            strcat(nou, " ");
        }
        p = strtok(nullptr, " ");
    }
    strcpy(text, nou);
    cout<<text;
}