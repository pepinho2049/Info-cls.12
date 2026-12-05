#include <iostream>

using namespace std;

int main()
{
    ///gen o matr in care fiecare element este format din alipirea
    ///min(i,j) cu max(i,j)
    int a[51][51], m, n;
    cin >> m >> n;
    for(int i = 1; i<=m ; i++){
        for(int j = 1; j <=n; j++){
            if(i <= j){
                if(j < 10) a[i][j] = i*10+j;
                else a[i][j] = i*100+j;
            }
            ///ma folosesc de faptul ca i si j au 1 sau 2 cifre
            else{
                if(i<10) a[i][j] = j*10+i;
                else a[i][j] = j*100+i;
            }
        }
    }
    for(int i  =1; i <=m; i++){
        for(int j = 1; j<=n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
