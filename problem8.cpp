#include <iostream>
#include <vector>
using namespace std;

vector<int> incrementNumber(vector<int> &digits) {
    int carry = 1;

    for (int i = digits.size() - 1; i >= 0; i--) {
        int total = digits[i] + carry;
        digits[i] = total % 10;
        carry = total / 10;
    }

    if (carry == 1) {
        digits.insert(digits.begin(), 1);
    }

    return digits;
}

int main() {
    vector<int> num;
    int n;

    cin >> n;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        num.push_back(val);
    }

    num = incrementNumber(num);

    for (int i = 0; i < num.size(); i++) {
        cout << num[i] << " ";
    }
    cout << endl;

    return 0;
}