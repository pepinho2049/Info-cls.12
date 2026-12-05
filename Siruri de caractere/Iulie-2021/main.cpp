#include <iostream>
#include <cstring>
using namespace std;
int main(){
    ///se dau n cuvinte si k
    ///se afis primele k cuv care au ult lit voc
    ///nu exista in caz contrar
    int n, k;
    cin >> n >> k;
    char matr[n+1][11];
    int cate = 0;
    for(int i = 0; i<n; i++){
        cin >> matr[i];
        if(strchr("aeiou",matr[i][strlen(matr[i])-1])) cate++;
    }
    if(cate<k) cout<<"nu exista";
    else{
        cate = 0;
        for(int i = 0; i<n; i++){
            if(strchr("aeiou",matr[i][strlen(matr[i])-1]) && cate!=k){
                cout<<matr[i]<<endl;
                cate++;
            }
        }
    }
}