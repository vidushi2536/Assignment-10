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

    for(int i=0;i<n;i++){
        if(freq[a[i]] == 1){
            cout << a[i];
            return 0;
        }
    }
}
//output
//6
//4 5 1 2 0 4
//5
