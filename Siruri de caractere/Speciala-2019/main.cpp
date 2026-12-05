#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///afis nr de lung n, daca exista
    char text[101];
    int n;
    cin.getline(text, 101);
    cin>>n;
    char *p = strtok(text, " ");
    int cate = 0;
    while(p){
        if(strlen(p) == n){
            cout<<p<<endl;
            cate++;
        }
        p = strtok(nullptr, " ");

    }
    if(!cate) cout<<"nu exista";
}