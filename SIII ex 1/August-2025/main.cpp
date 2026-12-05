#include <iostream>

using namespace std;
///Terenul este de arie x*y; Trebuie impartit
///in parcele de arii specifice, nr de parcele tb sa fie
///par si strict mai mic decat aria parcelei
///Se va cauta printre divizorii lui x si y
void parcele(int x, int y){
    int prod = x*y, gasit = 0;
    for(int d = 2; d*d<prod; d+=2){ ///caut doar div pari
        if(prod%d == 0 && d<prod/d){
            cout<<d<< " "<<"parcele de arie"<<" "<<prod/d<<endl;
            gasit = 1;
        }
    }
    if(!gasit) cout<<"nu exista";
}


int main()
{
    int x,y;
    cin>>x>>y;
    parcele(x,y);
    return 0;
}
