#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///Ana Popescu-> Popescu2022
    char s[51], id[51] = "";
    cin.getline(s, 51);
    char *p = strtok(s, " ");
    ///Metoda 1 
    p = strtok(nullptr, " ");
    /* METODA 2
    int lung = strlen(p);
    p = p+lung+1;
    strcat(p, "2022");
    strcpy(id, p);
    */
    strcat(p, "2022");
    strcpy(id, p);
    cout<<id;


}