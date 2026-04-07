/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* segregate(Node* head) {
        if(!head) return head;
        Node *list0 = new Node(-1);
        Node *list1 = new Node(-1);
        Node *list2 = new Node(-1);
        
        Node *t0 = list0, *t1 = list1, *t2 = list2;
        Node *temp = head;
        while(temp != nullptr){
            if(temp->data == 0){
                Node *newNode = new Node(0);
                t0->next = newNode;
                t0 = t0->next;
            }
            else if(temp->data == 1){
                Node *newNode = new Node(1);
                t1->next = newNode;
                t1 = t1->next;
            }
            else{
                Node *newNode = new Node(2);
                t2->next = newNode;
                t2 = t2->next;
            }
            temp = temp->next;
        }
        t0->next = (list1->next == nullptr) ? list2->next : list1->next;
        t1->next = list2->next;
        t2->next = nullptr;
        
        head = list0->next;
        //delete t0;
        //delete t1;
        //delete t2;
        return head;
        
        
    }
};
