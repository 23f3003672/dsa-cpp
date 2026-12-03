#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int score,n,k;
    cin >> n >> k;
    for (int i=0; i<n; i++) {
        cin >> score;
        v.push_back(score);
    }

    if (v[k-1] == 0){
        int positive = 0;              
        for (int i=0; i<k; i++) {      
            if (v[i] > 0) {            
                positive++;            
            }
        }
        cout << positive << endl;      
        return 0;                      
    }


    int count = k;
    for (int i=k; i<n; i++) {
        if (v[k-1] == v[i]){
            count++;
        }
    }
    cout << count << endl;
    return 0;

}