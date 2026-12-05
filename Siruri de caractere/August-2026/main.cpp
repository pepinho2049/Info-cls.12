#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///floare + lumNec
    ///afis cea mai mica val pt lumNec si floarea coresp
    ///daca sunt mai multe flori, afis in ord lexicografica
    char s[201];
    cin.getline(s, 201);
    int minLum = 10;
    char rez[25] = "";
    char *q = strtok(s, " ");
    while(q){
        char nume[25];
        strcpy(nume, q);
        q = strtok(NULL, " ");
        int lum = atoi(q);
        if(lum <minLum || (lum == minLum && strcmp(nume, rez) < 0)){
            minLum = lum;
            strcpy(rez,nume);
        }
        q = strtok(NULL, " ");
    }
    cout<<rez;
}