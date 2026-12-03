#include <iostream>
#include <vector>
using namespace std;

int countTwos(long long a) {
    int count = 0;
    while (a%2 == 0) {
        a = a/2;
        count++;
    }
    return count;
}

int main() {
    int N;
    int mn=0;
    cin >> N;
    long long a;
    vector<int> v;
    for (int i=0; i<N; i++) {
        cin >> a;
        v.push_back(countTwos(a));
    }

    mn = v[0];
    for (int i=1; i<N; i++){
        if (v[i]<mn) {
            mn = v[i];
        }
    }

    cout << mn << endl;
}