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

    Node* insert_at_end(Node* head, int x) {
        Node *temp = head;
        if(!head) return head;
        while(temp->next != head){
            temp = temp->next;
        }
        Node *tail = temp;
        Node *newNode = new Node();
        newNode->data = x;
        tail->next = newNode;
        newNode->next = head;
        tail = newNode;
        return head;
    }
};
