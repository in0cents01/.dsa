#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> states;
    states.push_back("california");
    states.insert(states.begin() + 0, "alaska");
    states.push_back("texas");
    states.insert(states.begin() + 3 , "utah");
    states.insert(states.begin() + 1 , "nebraska");

    cout << "original: ";
    for (const string& s : states) cout << s << " ";
    cout << "\n";
    return 0;
}
