#include <bits/stdc++.h>
#include <iostream>

using namespace std;

struct Node{
    public:
    int data;
    Node* next;
    Node* prev;
    public:
    Node(int data1, Node* next1, Node* prev1) {
        data = data1;
        next = next1;
        prev = prev1;
    }
    public:
    Node(int data1) {
        data = data1;
        next = nullptr;
        prev = nullptr;
    }
};

Node* convertArrToLL(vector<int> &arr) {
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++) {
        Node* temp = new Node(arr[i]);
        temp->prev = mover;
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

Node* deleteTail(Node* &head) {
    if(head==nullptr) {return head;}
    if(head->next==nullptr) {
        delete head;
        return nullptr;
    }
    Node* tail = head;
    while(tail->next != nullptr) {
        tail = tail->next;
    }
    tail->prev->next=nullptr;
    delete tail;
    return head;
}

Node* insertAtTail(Node* &head, int value) {
    Node* nn = new Node(value);

    Node* tail = head;
    while(tail->next != nullptr) {
        tail = tail->next;
    }

    nn->prev = tail;
    tail->next = nn;

    return head;
}

int main() {
    vector<int> arr = {2,3,4,5,6,7,9};
    Node* head = convertArrToLL(arr);
    deleteTail(head);
    traverseLL(head);
    return 0;
}