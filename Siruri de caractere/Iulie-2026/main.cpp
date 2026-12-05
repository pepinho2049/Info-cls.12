#include <iostream>
using namespace std;
#include <cstring>
int main(){
    ///alterneaza->nu exista doua cons/vocale pe poz consecutive
    char s[105];
    cin >> s;
    int ok = 1;
    for(int i = 1; i<strlen(s); i++){
        if(strchr("aeiou", s[i]) == strchr("aeiou", s[i+1])){
            ok = 0;
            break;
        }
    }
    if(ok) cout<<"alterneaza";
    else cout<<"nu alterneaza";
}