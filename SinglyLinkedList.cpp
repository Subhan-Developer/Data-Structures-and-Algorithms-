#include<iostream>
#include<string>

using namespace std;

class Node
{
   public:
   int data;
   int key;
   Node*next;

   Node()
   {
    data=0;
    key=0;
    next=NULL;
   }
    
   Node(int val, int k)
   {
    data = val;
    key = k;
    next = NULL;
   }
};

class Singly
{
    public:
    Node*head;

    Singly()
    {
        head=NULL;
    }

    Singly(Node*n)
    {
        head=n;
    }

Node* nodeexist(int k)
{
    Node* temp=NULL;
    Node* ptr=head;
    while(ptr!=NULL)
    {
        if(ptr->key==k)
        {
            temp=ptr;
        }
        ptr=ptr->next;
    }
    return temp;
}
    
void append(Node*n)
{ 
    if(nodeexist(n->key)!=NULL)
    {
        cout<<"This key "<<n->key <<" is already exist."<<endl;
    }
    else
    {
        if(head==NULL)
        {
            head=n;
            cout<<"Node Appended."<<endl;
        }
    else
    {
        Node*ptr=head;
            if(ptr->next!=NULL)
            { 
                ptr=ptr->next;
            }
            ptr->next=n;
            cout<<"Node Appended."<<endl;
        }
    }
}

void prepend(Node*n)
{
    if(nodeexist(n->key)!=NULL)
    {
        cout<<"This key "<<n->key <<" is already exist."<<endl;
    }
    else
    {
        n->next=head;
        head=n;
        cout<<"Node Prepended."<<endl;
    }
}

void insert(int k, Node*n)
{
    Node*ptr=nodeexist(k);
    if(ptr==NULL)
    {
        cout<<"No node exist with this key."<<endl;
    }
    else
    {
        if(nodeexist(n->key)!=NULL)
        {
            cout<<"This key "<<n->key <<" is already exist."<<endl;
        }
        else
        {
            n->next=ptr->next;
            ptr->next=n;
            cout<<"Node Inserted."<<endl;

        }
    }
}

void update(int k, int d)
{
    Node*ptr=nodeexist(k);
    if(ptr !=NULL)
    {
        ptr->data=d;
        cout<<"Node with this " <<k<< "is updated."<<endl;
    }
    else
    {
        cout<<"Node with this " <<k<< "is not found."<<endl;
    }
}

void Delete(int k)
{
if(head==NULL)
{
    cout<<"Listt is empty."<<endl;
}
if(head->key==k)
{
    Node*temp=head;
    head=head->next;
    delete temp;
    cout<<"Node deleted";
}
Node*prev=head;
Node*curr=head->next;
while(curr!=NULL)
{
    if(curr->key==k)
    {
        prev->next=curr->next;
        delete curr;
        cout<<"Node deleted."<<endl;
    }
    prev=curr;
    curr=curr->next;
}
cout<<"The key "<<k <<"is not found."<<endl;
}

void print()
{
    if(head==NULL)
    {
        cout<<"List is empty."<<endl;
    }
    else
    {
        cout<<"List is: "<<endl;
        Node*temp=head;
        while(temp!=NULL)
        {
            cout<<"("<<temp->key<<","<<temp->data<<")-->";
            temp=temp->next;
        }
    }
}
};

int main()
{
    Singly s;
int k1,key1, data1, option;
do
{
    cout<<"Enter the option:"<<endl;
    cout<<"1: Append"<<endl;
    cout<<"2: Prepend"<<endl;
    cout<<"3: Insert"<<endl;
    cout<<"4: Update"<<endl;
    cout<<"5: Print"<<endl;
    cout<<"0: Exit"<<endl;
    cin>>option;

    Node* n1= new Node();
    switch(option)
    {
        case 1:
        cout<<"Enter key and value for append: "<<endl;
        cin>>key1;
        cin>>data1;
        n1->key=key1;
        n1->data=data1;
        s.append(n1);
        break;
        case 2:
        cout<<"Enter key and value for prepend: "<<endl;
        cin>>key1;
        cin>>data1;
        n1->key=key1;
        n1->data=data1;
        s.prepend(n1);
        break;
        case 3:
        cout<<"Enter key and value for insertion: "<<endl;
        cin>>key1;
        cin>>data1;
        cout << "Enter key of existing node after which to insert: ";
        cin >> k1;
        n1->key=key1;
        n1->data=data1;
        s.insert(k1,n1);
        break;
        case 4:
        cout<<"Enter key and value for updation: "<<endl;
        cin>>key1;
        cin>>data1;
        n1->key=key1;
        n1->data=data1;
        s.update(key1,data1);
        break;
        case 5:
        s.print();
    }
}
while(option!=0);
return 0;
}