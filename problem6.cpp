#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    char arr[n];
    cout<<"Enter array elements: ";
    for(int i=0;i<n;i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    int upp=0,low=0,num=0,special=0;
    for(int i=0;i<n;i++) {
        char ch=arr[i];
        if (ch>='A' && ch<='Z') {
            upp++;
        }
        else if (ch>='a' && ch<='z') {
            low++;
        }
        else if (ch>='0' && ch<='9') {
            num++;
        }
        else {
            special++;
        }
    }
    cout<<"Uppercase : "<<upp<<endl;
    cout<<"Lowercase : "<<low<<endl;
    cout<<"Digit : "<<num<<endl;
    cout<<"Special character : "<<special<<endl;
}