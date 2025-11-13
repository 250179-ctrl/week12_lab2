#include <iostream>
using namespace std;
int evenCount(const int * a, int size) {
    int count=0;
    const int * ptr =a;
    for (int i = 0; i < size; ++i) {
        if (*ptr % 2 == 0) {
            count++;
        }
        ptr++;
    }
    return count;
}
int main() {
    int size;
    cout<< "Enter Size: ";
    cin >> size;
    int * arr=new int[size];
    for (int i = 0; i < size; ++i) {
        cin >> *(arr+i);
    }
    cout << evenCount(arr, size);
    return 0;
}