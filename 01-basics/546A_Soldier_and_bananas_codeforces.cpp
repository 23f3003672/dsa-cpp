#include <iostream>
using namespace std;

int main() {
    long long k,n,w, amt=0, borrow=0;
    cin >> k >> n >> w;
    // without loop
    // amt = ((w(w+1))/2)*k

    // With loop
    for (int i=1; i<=w; i++){
        amt+= i*k; 
    }
    borrow = (amt<=n) ? 0 : (amt-n);

    cout << borrow << "\n";
}

