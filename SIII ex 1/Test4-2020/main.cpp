#include <iostream>
#include <cmath>
using namespace std;
/// a si b gen pt n : a*b+a/b = n

void generatoare(int n){
    int a,b,r, q;
    bool gasit = false;
    ///C1: a<b => a/b = 0=> ab = n
    for (int a = 2; a <= int(sqrt(n)); a += 2) {
        if (n % a == 0) {
            int b = n / a;
            if (a < b) {
                    gasit = true;
                if (gasit)
                    cout << a << "-" << b<<" ";
                gasit = true;
            }
        }
    }
    ///C2 a>=b, a = b*q+r, a/b = n/(b^2+1)
    for(b=int(sqrt(n)); b>=1; b--){
        int div = b*b+1, q = n/div, r = n%div;
        if (r % b == 0) {
            int rem = r / b;
            if (rem < b) { // Condiția specifică restului dintr-o împărțire la b
                long long a = b * q + rem;
                if (a % 2 == 0) { // Verificăm ca primul număr să fie par
                    if (gasit)
                        cout << a << "-" << b<<" ";
                    gasit = true;
                }
            }
        }

    }
    if(!gasit) cout<<"nu exista";
}


int main()
{
    int n;
    cin>>n;
    generatoare(n);
    return 0;
}
