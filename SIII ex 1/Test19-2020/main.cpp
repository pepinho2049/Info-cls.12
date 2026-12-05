#include <iostream>

using namespace std;
///div lui n cu aceeasi paritate cu n;
void paritate(int n, int &nr){
    nr = 0;
    for(int d = 1 ; d*d <= n; d++){
        if(n%d == 0){
            if((n+d)%2 == 0){
                nr+=2;/// adaug si d si n/d;
            }
        }
        ///if(d*d == n) nr--;
    }


}

int main()
{
    int n,nr;
    cin>>n;
    paritate(n, nr);
    cout<<nr;
}
