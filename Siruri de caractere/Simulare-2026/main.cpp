#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///deplasarea circulara se face cu formula
    //nou = 'A'+[literaResp -'A' + cod]%26
    int cifru[3];
    cin >> cifru[0] >> cifru[1]>>cifru[2];
    cin.ignore();
    char s[105];
    cin.getline(s,105);
    int lung = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] >= 'A' && s[i]<='Z'){
            int deplasare = cifru[lung%3];
            s[lung] = 'A' + ((s[i]- 'A') + deplasare)%26;
            lung++;
        }
    }
    s[lung] = '\0';
    cout<< s;
}