#include <iostream>
using namespace std;

int digitsum(int x){
    int s=0;
    while (x>0) {
        s+=x%10;
        x/=10;
    }
    return s;
}

int main() {
    int n,a,b;
    cin >> n >> a >> b;
    int total=0;
    for (int i=1;i<=n;i++) {
        int s = digitsum(i);
        if (s>=a && s<=b){
            total+=i;
        }
    }
    cout << total << endl;
    return 0;
}