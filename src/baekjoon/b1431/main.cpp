#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int sum_of_string(const string &a) {
    int result = 0;
    
    for(char c : a) {
        if(c < '0' || c > '9') continue;
        result += c - '0';
    }

    return result;
}

struct compare {
    bool operator()(const string &a, const string &b) {
        if(a.size() == b.size()) {
            if(sum_of_string(a) == sum_of_string(b)) return a < b;
            return sum_of_string(a) < sum_of_string(b);
        }
        return a.size() < b.size();
    }
};


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> v(n);
    for(string &str : v) cin >> str;

    sort(v.begin(), v.end(), compare());
    
    for(string str : v) cout <<  str << '\n';
    
    return 0;
}