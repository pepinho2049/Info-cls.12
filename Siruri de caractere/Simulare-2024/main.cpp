#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se cit n, n cuv si un sablon;
    ///sablonul contine si cuv formate doar din *
    ///acelea tb inlocuite cu un cuv din lista, DACA se poate, daca nu=>imposibil
    int n;
    cin>>n;
    char matr[n+1][11];
    char sablon[101];
    int lung[n+1];
    for(int i = 0; i<n; i++){
        cin >> matr[i];
        lung[i] = strlen(matr[i]);
    }

    cin.get();///!!! pt a reusi sa citesc si sablonul
    
    cin.getline(sablon, 101);
    char *p = strtok(sablon, " ");
    
    while(p){
        int ok = 0;
        if(p[0] == '*'){
            for(int k = 0; k<n; k++){
                if(lung[k] == strlen(p)){
                    p = matr[k];
                    ok = 1;
                }
            }
            if(!ok){
                cout<<"imposibil";
                break;
            }
            else cout<<p<<' ';
        }
        else cout<<p<<' ';
        p = strtok(nullptr, " ");
    }

}