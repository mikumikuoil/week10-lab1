#include <iostream>
using namespace std;
int indexOfLargestElement(double array[], int size) {
    int maxindex=0;
    if (array[maxindex]<array[maxindex+1]) {
        maxindex+=1;
    }
    else if (array[maxindex]==array[maxindex+1]) {
        maxindex+=1;
    }
    for (int i=maxindex;i<size;i++) {
        if (array[i]>array[maxindex]) {
            maxindex=i;
        }
        else if (array[i]==array[maxindex]) {
            maxindex=i;
        }
    }
    return maxindex;
}
int main() {
    int n=15;
    double arr[n];
    for(int i=0;i<n;i++) {
        cout<<"Enter the element: ";
        cin>>arr[i];
    }
    cout<<indexOfLargestElement(arr,n);
    return 0;
}