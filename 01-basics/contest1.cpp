#include <iostream>
using namespace std;

int main() {
    int t,a,d,l,r,k;
    cin >> t;

    for (int i=0; i<t;i++){
        cin >> a >> d >> l >> r >> k;
        int scheduled = a;
        int count =0 ;
        while (count!=k){
            if (l<=scheduled && scheduled<=r){
                scheduled = r+1;
            }
            else {
                count++;
                scheduled+=d;
            }
        }
        cout << scheduled-d << "\n";
    }
    return 0;
}