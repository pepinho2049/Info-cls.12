#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char s[21];
    ///se cere sa se afis voc care NU apar in cuv
    ///vocalele sunt aeiouAEIOU
    cin.getline(s, 21);
    ///pot folosi si alte variabile
    int fa= 0, fe = 0, fi = 0, fu = 0, fo = 0;
    int fA = 0, fE = 0, fI = 0, fU = 0, fO = 0;
    /*
    char voc[] = "aeiouAEIOU";
    for(int i = 0; i<10; i++){
        if(strchr(s, v[i]) == NULL) cout<<v[i];
    }
    
    */
    for(int i = 0; i<strlen(s); i++){
            if(s[i] == 'a') fa++;
            else if(s[i] == 'e') fe++;
            else if(s[i] == 'i') fi++;
            else if(s[i] == 'o') fo++;
            else if(s[i] == 'u') fu++;
            else if(s[i] == 'A') fu++;
            else if(s[i] == 'E') fE++;
            else if(s[i] == 'I') fI++;
            else if(s[i] == 'O') fO++;
            else if(s[i] == 'U') fU++;


    }
    if(fa == 0) cout<<'a';
    else if(fe == 0) cout<<'e';
    else if(fi == 0) cout<<'i';
    else if(fo == 0) cout<<'o';
    else if(fu == 0) cout<<'u';
    else if(fA == 0) cout<<'A';
    else if(fE == 0) cout<<'E';
    else if(fI == 0) cout<<'I';
    else if(fO == 0) cout<<'O';
    else if(fU == 0) cout<<'U';
}