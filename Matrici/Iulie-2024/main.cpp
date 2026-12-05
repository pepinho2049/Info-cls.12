#include <iostream>

using namespace std;

int main()
{

    ///3 vine de la n-1-4(4 fiind limita)
    ///13 de la n-1 + n-1 -(4-1)
    int a[9][9],i,j;
    for(i = 0 ; i < 9; i++){
        for(j = 0; j <9; j++){
            if(i+j <= 3 || i+j >= 13){
                a[i][j] = 4;

            }
            else a[i][j] = 2;
        }
    }
    for(i = 0; i <9 ; i++){
        for(j = 0; j <9 ; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
