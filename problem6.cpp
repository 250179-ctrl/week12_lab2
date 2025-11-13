#include <iostream>
using namespace std;

bool is_in(const int*arr1, const int*arr2, int size1, int size2) {
    const int* p1=arr1;
    const int* p2=arr2;
    for(int i=0;i<size1;i++) {
        bool found=false;
        p2=arr2;
        for(int j=0;j<size2;j++) {
            if(*p1==*p2) {
                found=true;
                break;


            }
            p2++;
        }
        if(!found) {
            return false;
        }
        p1++;
    }
    return true;
}


int main() {
    int size1;
    cout<<"Enter the size of the array 1: ";
    cin>>size1;
    int size2;
    cout<<"Enter the size of the array 2: ";
    cin>>size2;

    int* arr1=new int[size1];
    int* arr2=new int[size2];
    cout<<"Enter the elements of the array 1: ";
    for(int i=0;i<size1;i++) {
        cin>>arr1[i];
    }
    cout<<"Enter the elements of the array 2: ";
    for(int i=0;i<size2;i++) {
        cin>>arr2[i];
    }
    if(is_in(arr1, arr2, size1, size2)) {
        cout<<"1"<<endl;
    }
    else {
        cout<<"0"<<endl;
    }
    return 0;

}