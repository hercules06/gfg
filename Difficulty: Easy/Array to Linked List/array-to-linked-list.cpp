/* Linked List Node Structure
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node* arrayToList(vector<int>& arr) {
        // code here
        int n=arr.size();
        if(n==0){
            return NULL;
        }
        //creating the head node at first
        Node* newnode=new Node(arr[0]);
        Node* head=newnode;
        for(int i=1;i<n;i++){
            head->next=new Node(arr[i]);
            head=head->next;
        }
        return newnode;
        
    }
    //since whole ll is asked store head in another var
};