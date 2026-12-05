#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///ce este intre <> se pune cu majuscula
    ///se transforma in memorie
    char text[101];
    cin.getline(text, 101);
    int i = 0;
    while(i < strlen(text)){
        if(text[i] == '<'){
            i++;
            while(text[i] != '>'){
                if(text[i]!=' ') text[i] = text[i]+('A'-'a');
                i++;
            }
        }
        i++;
    }
    cout<<text;
}