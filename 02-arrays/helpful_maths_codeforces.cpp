#include <iostream>
#include <vector>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s;
    cin >> s;
    vector<char> digits;
    for (int i=0;i<(int)s.size();i+=2){
        digits.push_back(s[i]);
    }
    sort(digits.begin(),digits.end());
    string answer = "";
    for(int i=0; i<(int)digits.size();i++){
        if(i>0) answer+="+";
        answer+=digits[i];
    }
    cout << answer << endl;
    return 0;
}
