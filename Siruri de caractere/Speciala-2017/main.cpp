#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se afis cuv care contin cel putin o nota muzicala
    char text[101];
    cin.getline(text, 101);
    char *p = strtok(text, " ");
    int note = 0;
    while(p){
        if(strstr(p, "DO") || strstr(p, "RE") || strstr(p, "MI")
        || strstr(p, "FA")|| strstr(p, "SOL") || strstr(p, "LA")
        || strstr(p, "SI")){
            cout<<p<<endl;
            note++;
        }
        p = strtok(nullptr, " ");
    }
    if(!note) cout<<"nu exista";
}