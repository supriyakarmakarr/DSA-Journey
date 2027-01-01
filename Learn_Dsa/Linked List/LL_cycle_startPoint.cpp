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
    listnode* detectCycle(listnode* head){
        listnode* slow = head;
        listnode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow -> next;
            fast = fast ->next->next;
            if(slow==fast){
                slow = head;
                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }
        return nullptr;
    }
};

int main() {
    listnode* head = new listnode(3);
    head->next = new listnode(2);
    head->next->next = new listnode(0);
    head->next->next->next = new listnode(-4);

    head->next->next->next = head->next;

    solution obj;
    listnode* k = obj.detectCycle(head);
    if(k == nullptr) cout<<"No Cycle detect!"<<endl;
    else{
        int i = 0;
        listnode* temp = head;
        while(k != temp){
            temp = temp->next;
            i++;
        }
        cout<<"Cycle detect at index "<<i<<endl;
    }
    
    return 0;
}




