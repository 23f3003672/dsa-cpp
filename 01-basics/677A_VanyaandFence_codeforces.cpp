#include <iostream>
using namespace std;

int main() {
    int a,n,h,width=0;
    cin >> n >> h;

    for(int i=0;i<n;i++){
        cin >> a;
        width+= (a>h) ? 2: 1;
    }
    cout << width << "\n";
    return 0;
}