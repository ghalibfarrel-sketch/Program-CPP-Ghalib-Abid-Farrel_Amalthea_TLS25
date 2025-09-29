#include <iostream>
using namespace std;

    // fungsi cek vokal
bool isVowel(char c){
    c = tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

// fungsi pembalik buatan sendiri
string myReverse(const string &s){
    string res;
    for(int i=s.size()-1; i>=0; --i) res.push_back(s[i]);
    return res;
}

string makeCode(const string &word){
    string noVowel;
    for(char c: word) if(!isVowel(c)) noVowel.push_back(c);
    string rev = myReverse(noVowel);

    int asciiFirst = (int)word[0];
    string code = rev.substr(0, rev.size()/2) +
                  to_string(asciiFirst) +
                  rev.substr(rev.size()/2);
    return code;
}

int main(){
    string w;
    cin >> w;
    cout << makeCode(w) << "\n";
    return 0;

}