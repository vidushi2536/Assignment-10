#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1000];
    for(int i=0;i<n;i++) cin>>a[i];

    int seen[10000] = {0};

    for(int i=0;i<n;i++){
        if(seen[a[i]] == 1){
            cout<<"true";
            return 0;
        }
        seen[a[i]] = 1;
    }
    cout<<"false";
}
//output
//4
//1 2 3 1
//true
