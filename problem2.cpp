#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    float avg;
    int total=0;
    int arr[n];
    for(int i=0;i<n;i++) {
        cout<<"Enter the element: ";
        cin>>arr[i];
        total+=arr[i];
    }
    avg=float(total)/n;
    cout<<"The average is "<<avg<<endl;
}