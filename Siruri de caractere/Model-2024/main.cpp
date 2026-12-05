#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char text[101], sub[101] = "", peste[101] = "";
    int n;
    cin>>n;
    cin.get();
    cin.getline(text, 101);
    char *p  = strtok(text, " ");
    while(p){
        if(strlen(p) < n){
            strcat(sub, p);
            strcat(sub, " ");
        }
        if(strlen(p) > n){
            strcat(peste, p);
            strcat(peste, " ");
        }
        p  = strtok(nullptr, " ");
    }
    /// sau strlen(sub) >0
    if(sub[0] != '\0' && peste[0] != '\0'){
        cout<<sub<<endl;
        cout<<peste;
    }
    else cout<<"nu exista";
}