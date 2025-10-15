#include <iostream>
using namespace std;

struct Node{
     int value;
     Node* next;
};

class LinkedList{
    private:
        Node *head, *cur;
        int n;

    public: 
        
        LinkedList(){
            head = nullptr;
            n =0;
        }

        int size(){
            return n;
        }

        void _traverse(){
            cur = head;
            while (cur->next){
                cur = cur -> next;
            }
        }

        // Challenge 1 — Insert at the Front
        void insertFront(int val){
            Node* nNode = new Node {val, nullptr};
            nNode->next = head;
            head = nNode;
            n++;
        }

        // Challenge 2 — Insert at the End
        void insertEnd(int val){
            if(n==0){
                insertFront(val);
                return;
            }
            _traverse();
            Node* nNode = new Node{val, nullptr};
            cur->next = nNode;
            n++;
        }

        // Challenge 3 — Insert in the Middle
        void insertAt(int val, int pos){
            if(pos>n){
                cout << "Out of node range!\n";
                return;
            }
            if(pos == 0){
                insertEnd(val);
                return;
            }
            cur = head;
            for(int i=0; i< pos-1; i++)
                cur = cur->next;

            Node *nNode = new Node {val, nullptr};
            nNode->next = cur->next;
            cur->next = nNode;
            n++;
        }

        // Challenge 4 — Delete from the Front
        void deleteFront(){
            if(n==0){
                cout<< "No node to delete!\n";
                return;
            }
            Node* tmp =head;
            head = head->next;
            delete tmp;
            n--;
        }

        // Challenge 5 — Delete from the End
        void deleteEnd(){
            if(n==0){
                cout<< "No node to delete!\n";
                return;
            }
            cur = head;

            while(cur->next->next){
                cur = cur->next;
            }
            delete cur->next;
            cur-> next = nullptr;
            n--;
        }

        // Challenge 6 — Delete from the Middle
        void deleteAt(int pos){
            if(n==0){
                cout<< "No node to delete!\n";
                return;
            }
            if(pos >= n){
                cout << "Out of node range!\n";
                return;
            }
            if(pos == 0){
                deleteFront();
                return;
            }
            if(pos == n-1){
                deleteEnd();
                return;
            }
            
            cur = head;
            for(int i=0; i<pos-1; i++)
                cur = cur->next;
                
            Node* tmp = cur->next;
            cur->next = tmp->next;
            delete tmp;
            n--;
        }

        // Challenge 7 — Traverse the List
        void print(){
            cur = head;
            while (cur){
                cout << cur -> value;
                if(cur->next) cout << "->";
                cur = cur -> next;
            }
            cout << endl;
        }

        // Challenge 8 — Swap Two Nodes (by position)
        void swapNodes(int pos1, int pos2){
            if(pos1 == pos2) return;
            if(pos1 >= n || pos2 >= n || pos1 < 0 || pos2 < 0){
                cout << "Invalid positions!\n";
                return;
            }
            
            if(pos1 > pos2){
                int temp = pos1;
                pos1 = pos2;
                pos2 = temp;
            }
            
            Node *prev1 = nullptr, *node1 = head;
            for(int i=0; i<pos1; i++){
                prev1 = node1;
                node1 = node1->next;
            }
            
            Node *prev2 = nullptr, *node2 = head;
            for(int i=0; i<pos2; i++){
                prev2 = node2;
                node2 = node2->next;
            }
            
            if(prev1) prev1->next = node2;
            else head = node2;
            
            if(prev2) prev2->next = node1;
            else head = node1;
            
            Node* temp = node1->next;
            node1->next = node2->next;
            node2->next = temp;
        }

        // Challenge 9 — Search in Linked List
        int search(int val){
            cur = head;
            int pos = 0;
            while(cur){
                if(cur->value == val)
                    return pos;
                cur = cur->next;
                pos++;
            }
            return -1; // Not found
        }
};
