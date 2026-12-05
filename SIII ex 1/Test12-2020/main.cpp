#include <iostream>

using namespace std;
///subprogramul returneaza cea mai mare putere de 2 din int [1,n]
int pDoi(int n){
    int start;
    if(n%2) start = n-1;
    else start =n;
    for(int i = start; i>=1; i--){
	int ci = i;
	while(ci%2 == 0){
		ci/=2;
	}
	if(ci==1) return i; /// daca dupa imp repetate a lui ci la 2, nr este egal cu 1=>
                        /// i  = max{2^k} apartinand [1,n]

    }
}

int main()
{
    int n;
    cin>>n;
    cout<<pDoi(n);
    return 0;
}
