#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
// brute force
/*
int main() {
    int n, a=0,d=0;
    string s;
    cin >> n;
    cin >> s;

    for (int i=0; i<s.size(); i++){
        if (s[i]=='A') {
            a++;
        } else {
            d++;
        }
    }
    if (a>d) cout << "Anton" << "\n";
    else if (d>a) cout << "Danik" << "\n";
    else cout << "Friendship" << "\n";
    return 0;
}
    */

int main() {
    int n;
    string s;
    cin >> n >> s;

    int a = count(s.begin(),s.end(),'A');
    int d = n=d;

    if (a>d) cout << "Anton" << "\n";
    else if (d>a) cout << "Danik" << "\n";
    else cout << "Friendship" << "\n";
}