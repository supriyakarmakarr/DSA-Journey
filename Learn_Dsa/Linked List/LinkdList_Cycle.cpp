#include <iostream>
using namespace std;

struct listnode
{
    int val;
    listnode* next;

    listnode(int x){
        val = x;
        next = NULL;
    }
};

class solution{
    public:
    bool hasCycle(listnode* head){
        listnode* slow = head;
        listnode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow -> next;
            fast = fast ->next->next;
            if(slow==fast) return true;
        }
        return false;
    }
};

int main() {
    listnode* head = new listnode(3);
    head->next = new listnode(2);
    head->next->next = new listnode(0);
    head->next->next->next = new listnode(-4);

    head->next->next->next = head->next;

    solution obj;
    if(obj.hasCycle(head)) cout<<"Cycle Detected"<<endl;
    else cout<<"No cycle"<<endl;
    
    return 0;
}




