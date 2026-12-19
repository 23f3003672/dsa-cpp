#include <iostream>
#include <algorithm>
#include <cctype>
#include <string>

using namespace std;

int main() {
    string s , answer;
    cin >> s;
    transform(s.begin(),s.end(),s.begin(),::tolower);
    s.erase(remove_if(s.begin(),s.end(),[](char c){c=='a'||c=='e'||c=='o'||c=='i'||c=='u'||c=='y';}),s.end());

    for (int i=0; i<(int)s.size();i++){
        answer+='.';
        answer+=s[i];
    }
    cout << answer << "\n";
    return 0;
}
