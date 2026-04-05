/*
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/
class Solution {
  public:
    Node* insertAtBeginning(Node* tail, int key) {
        Node *temp = tail;
        if(!tail) return nullptr;
        Node *head = tail->next;
        Node *newNode = new Node(key);
        newNode->next = head;
        tail->next = newNode;
        head = newNode;
        return head;
    }
};
