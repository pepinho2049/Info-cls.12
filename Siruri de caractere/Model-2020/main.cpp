#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se da n, cuv de lung>=n intr un sir, celelalte in altul
    int n;
    cin>>n;
    cin.get();
    char text[101], peste[101] ="", sub[101] = "";
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    while(p){
        if(strlen(p) >= n){
            strcat(peste, p);
            strcat(peste," ");
        }
        else{
            strcat(sub, p);
            strcat(sub, " ");
        }
        p = strtok(nullptr, " ");
    }
    
    if(strlen(sub) == 0 || strlen(peste) == 0) cout<<"nu exista";
    else{
        ///NU  DECLAR POINTERII PE ACEEASI LINEI!!!!
        char *t = strtok(peste, " ");
        while(t){
            cout<<t<<endl;
            t = strtok(nullptr, " ");
        }
        char *q = strtok(sub, " "); 
        while(q){
            cout<<q<<endl;
            q = strtok(nullptr, " ");
        }
    }
}