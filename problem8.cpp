#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    const int n=6;
    int die[n]={0};
    for(int i=0;i<10000;i++) {
        int land=rand()%6;
        die[land]++;
    }
    for(int i=1;i<=6;i++) {
        cout<<"Face "<<i<<" : "<<die[i-1]<<endl;
    }
}