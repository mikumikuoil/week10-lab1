#include <iostream>
using namespace std;
int main() {
    cout<<"Enter size of array: ";
    int n;
    int temp=0;
    cin>>n;
    int arr[n];
    cout<<"Enter array elements: "<<endl;
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    for (int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            if(arr[i]>arr[j]) {
                temp=arr[i+1];
                arr[i+1]=arr[i];
                arr[i]=temp;
            }
        }
    }
    for (int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}