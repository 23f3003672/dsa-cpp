#include <iostream>
using namespace std;

int solve(int p, int v, int t) {
    if (p+v+t >= 2){
        return 1; 
    }
    return 0;
}

int main() {
    int n,p,v,t;
    int count =0;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> p >> v >> t;
        count += solve(p,v,t);
    }
    cout << count << endl;
    return 0;
}
