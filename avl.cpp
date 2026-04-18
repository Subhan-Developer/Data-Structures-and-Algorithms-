#include <iostream>
using namespace std;

class Node 
{
    public:
    int data,height;
    Node*left,*right;
    Node(int value)
    {
        data=value;
        left=right=NULL;
        height=1;
    }
    
};

class AVL 
{
    public:
    Node* root;
    AVL()
    {
        root=NULL;
    }

    int get_height(Node*n)
    {
        if(n==NULL)
        {
            return 0;
        }
        return n->height;
    }
    
    int get_balance(Node*n)
    {
        if(n==NULL)
        {
            return 0;
        }
        return get_height(n->left)-get_height(n->right);
    }
    

    Node* rightrotation(Node*n)
    {
        Node*child= n->left;
        Node*childright=child->right;
        child->right=n;
        n->left=childright;

        n->height=1+max(get_height(n->left),get_height(n->right));
        child->height=1+max(get_height(child->left),get_height(child->right));
        return child;
    }
    Node* leftrotation(Node*n)
    {
        Node*child= n->right;
        Node*childleft=child->left;
        child->left=n;
        n->right=childleft;
        
        n->height=1+max(get_height(n->left),get_height(n->right));
        child->height=1+max(get_height(child->left),get_height(child->right));
        return child;
    }

    bool search(Node*n, int key)
    {
        if (n==NULL)
        {
            return false;
        }
        if(n->data==key)
        {
            return true;
        }
        if(n->data>key)
        {
            return search(n->left,key);
        } 
        else
        {
            return search(n->right,key);
        } 
    }

    Node* insert(Node*n, int val)
    {
        if(n==NULL)
        {
            Node* newnode= new Node(val);
            return newnode;
        }
        if(n->data>val)
        { 
            n->left=insert(n->left, val);
        }
        else if(n->data<val)
        {
            n->right=insert(n->right, val);
        }
        else
        return n; //duplicate is not allowed
        
        n->height=1+max(get_height(n->left),get_height(n->right));

        int balance= get_balance(n);

        if(balance>1 && n->left->data > val) //LL Rotation
        {
            return rightrotation(n);
        }
        else if(balance<-1 && n->right->data < val) //RR Rotation
        {
             return leftrotation(n);
        }
        else if(balance>1 && n->right->data < val ) //LR Rotation
        {
            n->left=leftrotation(n->left);
            return rightrotation(n);

        }
        else if(balance<-1 && n->left->data > val ) //RL Rotation
        { 
            n->right=rightrotation(n->right);
            return leftrotation(n);
        }
        else
        return n;
    }
    void inorder(Node* r) {
        if (r == NULL)
            return;
        inorder(r->left);
        cout << r->data << " ";
        inorder(r->right);
    }

    void preorder(Node* r) {
        if (r == NULL)
            return;
        cout << r->data << " ";
        preorder(r->left);
        preorder(r->right);
    }
    
     void print2D(Node*n ,int space)
    {
        if(n==NULL)
            return;
        space+=5;
        print2D(n->right, space);
        for(int i=5;i<space;i++)
            {
                cout<<" ";
            }
        cout<<n->data<<endl;
        print2D(n->left, space);
    }

    int min(Node*n)
   {
    if(n==NULL)
        {
            return 0;
        }
        while(n->left!=NULL)
        {
            n=n->left;
        }
        return n->data;
   }

    int maxf(Node*n)
   {
    if(n==NULL)
        {
            return 0;
        }
        while(n->right!=NULL)
        {
            n=n->right;
        }
        return n->data;
   }

   Node* deletenode(Node*n, int key)
   {
    if(n==NULL)
    {
        return NULL;
    }
    if(n->data>key)
    {
        n->left=deletenode(n->left,key);
    }
    else if(n->data<key)
    {
        n->right=deletenode(n->right,key);
    }
    else
    {
        if(n->left==NULL && n->right==NULL) //no child
        {
            delete n;
            return NULL;
        }
        else if(n->right==NULL && n->left) //with 1 child
        {
            Node* temp=n->left;
            delete n;
            return temp;
        }
        else if (n->right && !n->left)
        {
            Node* temp =n->right; 
            delete n;
            return temp;
        }
        else
        {
            Node* temp=n->right;
                while(temp->left!=NULL)
                {
                    temp= n->left;
                    n->data=temp->data;
                    n->right=deletenode(n->right, key);
                }
        }
    n->height=1+max(get_height(n->left),get_height(n->right));

        int balance= get_balance(n);

        if(balance>1 && n->left->data > key) //LL Rotation
        {
            return rightrotation(n);
        }
        else if(balance<-1 && n->right->data < key) //RR Rotation
        {
             return leftrotation(n);
        }
        else if(balance>1 && n->right->data < key ) //LR Rotation
        {
            n->left=leftrotation(n->left);
            return rightrotation(n);

        }
        else if(balance<-1 && n->left->data > key ) //RL Rotation
        { 
            n->right=rightrotation(n->right);
            return leftrotation(n);
        }
    }
    return n;
   }

};

int main()
{
    AVL t;
    int option;
    int n;
    cout<<"Enter the total values to insert: "<<endl;
    cin>>n;
    do
    {
        cout<<"Menu"<<endl;
        cout<<"0. Exit: "<<endl;
        cout<<"1. Create Tree: "<<endl;
        cout<<"2. PreOrder Traversal: "<<endl;
        cout<<"3. PostOrder Traversal: "<<endl;
        cout<<"4. InOrder Traversal: "<<endl;
        cout<<"5. Print 2D: "<<endl;
        cout<<"6. Searching: "<<endl;
        cout<<"7. Find Min: "<<endl;
        cout<<"8. Find Max: "<<endl;
        cout<<"9. Delete: "<<endl;
        cout<<"Enter the option: "<<endl;
        cin>>option;
        switch(option)
        {
            case 0:
            cout<<"Exiting: "<<endl;
            break;
            case 1:
            {
            int k;
            cout<<"Enter the nodes: "<<endl;
            for(int i=0;i<n;i++)
            {
            cin>>k;
            t.root=t.insert(t.root,k);
            }
            break;
            }
            case 2:
            t.preorder(t.root);
            break;
            case 4:
            t.inorder(t.root);
            break;
            case 5:
            t.print2D(t.root,0);
            break;
            case 6:
            {
                int k;
                cout<<"Enter the key: "<<endl;
                cin>>k;
                if(t.search(t.root,k))
                {
                    cout<<"Value is found."<<endl;
                }
                else
                {
                    cout<<"Not found."<<endl;
                }
                break;
            }
            case 7:
            cout<<t.min(t.root);
            break;
            case 8:
            cout<<t.maxf(t.root);
            break;
            case 9:
            int k;
            cout<<"Enter the key: "<<endl;
            cin>>k;
            t.root=t.deletenode(t.root, k);
            break;
            }
    } 
    while(option!=0);
    return 0; 
}