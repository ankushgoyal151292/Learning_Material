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

   Node* insertNodeAtPos(Node* head, int pos, int x) {
        Node *temp = head;
        int count = 1;
        Node *newNode = new Node(x);
        newNode->next = nullptr;
        // If No node is present
        if(!temp) {
             if(pos != 0){
                 return temp;
             }
             temp = newNode;
             temp->next = newNode;
             return temp;
        }
        // Al he middle
        while(temp->next != head){
            if(count == pos){
                newNode->next = temp->next;
                temp->next = newNode;
                temp = newNode;
                return head;
            }
            count++;
            temp = temp->next;
        }
         // Insertion at the end and st the begining can be done after iteration the while list
         // becasue we dont know the tail pointer
        // At the end
        if(temp->next == head){
            newNode->next = temp->next;
            temp->next = newNode;
            temp = newNode;
            // At the Begning
            if(pos == 0) return temp;
        }
        return head;
        
    }
};
