#include <iostream>
using  namespace std;

class Node{

    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }

    ~Node(){
        int value=this->data;

        if(this->next!=NULL){
            delete next;
            this->next=NULL;
        }
        cout<<"memory is free for node with data"<<value<<endl;
    }

};

void insertAtHead(Node* &head, int d){
    Node* temp= new Node(d);
    temp->next=head;
    head=temp;
}

void insertAtTail(Node* &tail,int d){
    Node*temp= new Node(d);
    tail->next=temp;
    tail=temp;
}
void insertAtPosition(Node*&head,Node* &tail,int position, int d){
    //insert at starting
    if(position==1){
        insertAtHead(head,d);
        return;
    }
    

    Node* temp= head;
    int count=1;
    while(count<position-1){
        temp=temp->next;
        count++;
    }
    //insert at tail  or end
    if(temp->next==NULL){
        insertAtTail(tail,d);
        return;
        
    }
    Node* nodeToInsert= new Node(d);
    nodeToInsert->next= temp->next;
    temp->next = nodeToInsert;
}

void deleteNode(int position,Node* &head){
    if(position==1){
       Node *temp=head;
       head=head->next;
       temp->next=NULL;
        delete temp;
    }

    else {
        Node*curr= head;
        Node*prev=NULL;
        int count=1;
        while(count<position){
            prev=curr;
            curr=curr->next;
            count++;
        }
        prev->next=curr->next;
        curr->next==NULL;
        delete curr;
    }
}

void print(Node* &head){
    Node*temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;

    }
    cout<<" "<<endl;
}

int main(){
    Node* node1= new Node(10);
    
    Node* head=node1;
    Node* tail= node1;

    insertAtHead(head, 12);

cout << "After Head Insertion" << endl;
cout << "Head: " << head->data << endl;
cout << "Tail: " << tail->data << endl;

insertAtTail(tail, 14);

cout << "After Tail Insertion" << endl;
cout << "Head: " << head->data << endl;
cout << "Tail: " << tail->data << endl;

insertAtPosition(head,tail,1,69);
print(head);

}