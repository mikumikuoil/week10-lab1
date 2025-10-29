#include <iostream>
using namespace std;
bool strictlyEqual(const int list1[], const int list2[], int size) {
    bool equal = true;
    for(int i=0;i<size;i++) {
        if (list1[i]!=list2[i]) {
            equal=false;
        }
        else {
            equal=true;
        }
    }
    return equal;
}
int main() {
    const int maxSize=20;
    int list1[maxSize], list2[maxSize];
    int size;
    cout<<"Enter the size of the lists: ";
    cin>>size;
    if (size>maxSize || size<=0) {
        cout<<"Invalid Input"<<endl;
        return 0;
    }
    cout<<"Enter the elements of list 1: ";
    for(int i=0;i<size;i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>list1[i];
    }
    cout<<"Enter the elements of list 2: ";
    for(int i=0;i<size;i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>list2[i];
    }
    bool equal=strictlyEqual(list1, list2, size);
    if (equal) {
        cout<<"Identical"<<endl;
    }
    else {
        cout<<"Not Identical"<<endl;
    }
    return 0;
}