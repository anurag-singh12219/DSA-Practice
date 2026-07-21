//first method

/*
struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};*/

class Solution {
  public:
    // Function to remove duplicates from sorted linked list.
    Node* removeDuplicates(Node* head) {

        // code here
        vector<int>ans;
        ans.push_back(head->data);
        
        Node *curr=head->next;
        while(curr)
        {
            if(ans[ans.size()-1]!=curr->data)
            ans.push_back(curr->data);
            
            
            curr=curr->next;
        }
        
        curr=head;
        int index=0;
        Node *prev=NULL;
        while(index<ans.size())
        {
            curr->data=ans[index++];
            prev=curr;
            curr=curr->next;
        }
        prev->next=NULL;
        
        return head;
    }
};


//second method

struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};*/

class Solution {
  public:
    // Function to remove duplicates from sorted linked list.
    Node* removeDuplicates(Node* head) {

        // code here

        if(!head || !head->next)
        {
            return head;            
        }
        Node *prev=head;
        Node *curr=head->next;
    
        while(curr)
        {
            if(prev->data==curr->data)
            {
                prev->next=curr->next;
                delete curr;
                curr=prev->next;
            }
            else
            {
                prev=prev->next;
                curr=curr->next;
            }
            
        }
        
        return head;
    }
};