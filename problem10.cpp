#include <iostream>
#include <vector>
using namespace std;

int singleNum(const vector<int>& vec) {
    int res = 0;
    for (int x : vec)
        res ^= x;
    return res;
}

int main() {
    vector<int> v;
    int t;
    while (cin >> t)
        v.push_back(t);
    cout << singleNum(v);
    return 0;
}