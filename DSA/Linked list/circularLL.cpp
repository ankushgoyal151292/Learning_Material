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


    // Idea: (Insertion / Deletion)
    // 1. Check for the first node
    // 2. Check for the middle node
    // 3. Check for the end node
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

    // Deletion at the end and at the begining can be done after iteration the while list
   // becasue we dont know the tail pointer
    Node* deleteNode(Node* head, int key) {
        Node *temp = head, *prev = nullptr;
        if(!temp) return temp;
        bool isFirst = false;
        if(temp->data == key){
            isFirst = true;
        }
        while(temp->next != head){
            prev = temp;
            temp = temp->next;
            if(temp->data == key){
                prev->next = temp->next;
                delete temp;
                return head;
            }
        }
        if(temp->next == head){
            if(temp->data == key){
                prev->next = temp->next;
                delete temp;
            }
            else if(isFirst){
                Node *delnode = head;
                temp->next = delnode->next;
                head = head->next;
                delete delnode;
            }
        }
        return head;
};
