#include <iostream>
using namespace std;

int main() {
    int n, value=0;
    string s;
    cin >> n;

    for (int i=0;i<n;i++) {
	    cin >> s;
	    if (s == "++X" || s == "X++") {
	        value+=1;
	    } else {
	        value-=1;
	    } 
    }
    cout << value << endl;
    return 0;
}
