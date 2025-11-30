#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    int n;
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;
    Node* nodes[1000];

    for(int i=0;i<n;i++){
        nodes[i] = new Node();
        cin >> nodes[i]->data;
        nodes[i]->next = NULL;
        if(head == NULL) head = nodes[i];
        else tail->next = nodes[i];
        tail = nodes[i];
    }

    int pos;
    cin >> pos;  
    if(pos != -1)
        tail->next = nodes[pos];

    Node* cur = head;
    Node* visited[2000] = {NULL};

    int idx = 0;
    while(cur != NULL){
        for(int i=0;i<idx;i++)
            if(visited[i] == cur){
                cout<<"true";
                return 0;
            }
        visited[idx++] = cur;
        cur = cur->next;
    }

    cout<<"false";
}
//output
//5
//1 2 3 4 5
//1
//true

