#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///fiecare cuv de nr imp de lit este inv, daca nu este palindromic
    ///se transf in memorie->!!!Pe text il prelucrez
    char text[101], nou[101] = "";
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    int cateinversate = 0;
    while(p){
        if(strlen(p)%2){
            char invers[strlen(p)+1];
            int k = 0;
            for(int i = strlen(p)-1; i>=0; i--){
                invers[k++] = p[i];///DACA VR sa adaug caracter cu crct, fac ASA
            }
            invers[k] = '\0';
            if(strcmp(p, invers)!=0) cateinversate++;
            strcat(nou, invers);
            strcat(nou, " ");
        }
        else {
            strcat(nou, p);
            strcat(nou, " ");
        }
        p = strtok(nullptr, " ");
    } 
    strcpy(text, nou);
    ///daca mi s a inversat macar un cuv 
    if(cateinversate) cout<<nou;
    else cout<<"nu exista"; 
}