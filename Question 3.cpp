#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1000];
    for(int i=0;i<n;i++) cin >> a[i];

    int freq[10000] = {0};

    for(int i=0;i<n;i++)
        freq[a[i]]++;

    for(int i=0;i<10000;i++)
        if(freq[i] > 0)
            cout << i << " -> " << freq[i] << " times" << endl;
}
//output
//6
//2 3 2 4 3 2
//2 -> 3 times
//3 -> 2 times
//4 -> 1 time

