#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    int A[1000];
    for(int i=0;i<n;i++) cin >> A[i];

    cin >> m;
    int B[1000];
    for(int i=0;i<m;i++) cin >> B[i];

    int seen[10000] = {0};

    for(int i=0;i<n;i++) seen[A[i]] = 1;

    for(int i=0;i<m;i++)
        if(seen[B[i]] == 1)
            cout << B[i] << " ";
}
//output
//4
//1 2 3 4
//4
//3 4 5 6
//3 4
