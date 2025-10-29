#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    if (n<1) {
        cout<<"Invalid Input"<<endl;
        return 0;
    }
    int arr[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n;i++) {
        sum+=arr[i];
    }
    cout<<"The sum is "<<sum<<endl;
}