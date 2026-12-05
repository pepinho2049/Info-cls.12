#include <iostream>
using namespace std;
int main(){
    int a[5][6],i,j;
    for(i = 0; i<4; i++){
        for(j = 4; j>=0; j--){
            if(j == 4) a[i][j] = 5*i+1;
            else a[i][j] = a[i][j+1]+1;
        }
    }
    for(i = 0; i<4; i++){
        for(j = 0; j<5; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}