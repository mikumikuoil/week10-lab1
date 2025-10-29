#include <iostream>
using namespace std;
int minimum(int array[], int n){
    int minimum=array[0];
    for(int i=1;i<n;i++) {
        if(minimum>array[i]) {
            minimum=array[i];
        }
    }
    return minimum;
}
int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cout<<"Enter the element: ";
        cin>>arr[i];
    }
    cout<<"The minimum element is: "<<minimum(arr,n);
}