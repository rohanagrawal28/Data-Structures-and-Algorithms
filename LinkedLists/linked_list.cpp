#include <bits/stdc++.h>
#include <iostream>

using namespace std;

struct Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1, Node* next1) {
        data = data1;
        next = next1;
    }
    public:
    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

Node* convertArrToLL(vector<int> &arr) {
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void traverseLL(Node* head) {
    Node* temp = head;
    while(temp) {
        cout<<temp->data<<' ';
        temp = temp->next;
    }
}

int lengthOfLL(Node* head) {
    int count = 0;
    Node* temp = head;
    while(temp) {
        count++;
        temp = temp->next;
    }
    return count;
}

Node* deleteHead(Node* &head) {
    if(head==nullptr) {return head;}
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node* insertAtHead(Node* &head, int value) {
    Node* nn = new Node(value, head);
    return nn;
}

int main() {
    vector<int> arr = {2,3,4,5,6,7,9};
    Node* head = convertArrToLL(arr);
    head = insertAtHead(head,8);
    traverseLL(head);
    return 0;
}