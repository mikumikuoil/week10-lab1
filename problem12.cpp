#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter the number: ";
        cin >> a[i];
    }
    int answer = -1;
    int common;
    if (a[0] == a[1])
        common = a[0];
    else if (a[0] == a[2])
        common = a[0];
    else
        common = a[1];
    for (int i = 0; i < n; i++) {
        if (a[i] != common) {
            answer = i + 1;
            break;
        }
    }
    cout << "The unique element is at index: " << answer << endl;
    return 0;
}
