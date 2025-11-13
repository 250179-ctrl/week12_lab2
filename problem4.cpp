#include <iostream>
using namespace std;
void sumArrays(const double* arr1, const double* arr2, double* sum,int size) {
    const double *p1=arr1;
    const double *p2=arr2;
    double *psum=sum;
    for (int i=0;i<size;i++) {
        *psum+= *p1 + *p2;
        p1++;
        p2++;
        psum++;
    }
}
int main() {
    int size;
    cin >> size;
    double* arr1 = new double[size];
    double* arr2 = new double[size];
    double* sum = new double[size];
    cout << "Enter 1-array elements" << endl;
    for (int i=0;i<size;i++) {
        cin >> arr1[i];
    }
    cout << "Enter 2-array elements" << endl;
    for (int i=0;i<size;i++) {
        cin >> arr2[i];
    }
    sumArrays(arr1,arr2,sum,size);
    for (int i=0;i<size;i++) {
        cout << sum[i] << endl;
    }
}