/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/
class Solution {
  public:
    Node* copyRandomList(Node* head){
      if (head == nullptr){
        return nullptr;
      }
      Node* newHead = new Node(head->val);
      if (head->random != nullptr){
        newHead->random = head->random;
      }
      head->random = newHead;

      newHead->next = copyRandomList(head->next);
      if (newHead->random != nullptr){
        newHead->random = newHead->random->random;

      }
      return newHead;

    }
};