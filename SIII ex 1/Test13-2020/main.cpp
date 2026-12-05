#include <iostream>

using namespace std;

/// Subprogramul returnează prin d și p cel mai mic divizor prim la cea mai mică putere
void putere(int n, int &d, int &p)
{
    int dmin = n + 1;
    int pmin = 40; // O putere maximă pt 10^9 nu depășește 30 (2^30 > 10^9)

    int div = 2;

    // Mergem până la rădăcina pătrată a lui n pentru eficiență
    while (div * div <= n) {
        if (n % div == 0) {
            int put = 0;
            while (n % div == 0) {
                put++;
                n /= div;
            }

            // Verificăm dacă am găsit o putere mai mică
            // Sau dacă puterea este egală, dar divizorul actual este mai mic decât dmin
            if (put < pmin || (put == pmin && div < dmin)) {
                pmin = put;
                dmin = div;
            }
        }
        div++;
    }

    // Dacă după buclă n a rămas mai mare decât 1, înseamnă că n însuși este număr prim
    if (n > 1) {
        int put = 1;
        if (put < pmin || (put == pmin && n < dmin)) {
            pmin = put;
            dmin = n;
        }
    }

    // Salvăm rezultatele în variabilele transmise prin referință
    d = dmin;
    p = pmin;
}

int main()
{
    int n, d, p;
    if (cin >> n) {
        putere(n, d, p);
        cout << d << " " << p;
    }
    return 0;
}
