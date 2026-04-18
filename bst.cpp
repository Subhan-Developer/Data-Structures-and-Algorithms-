#include <iostream>
using namespace std;

class Node 
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

class BST 
{
public:
    Node*root;
    BST()
    {
    root=NULL;
    }

    Node* insert(Node*n, int val)
    {
        if(n==NULL)
        {
        Node* newnode = new Node(val);
        return newnode;
        }
        if(val<n->data)
        {
            n->left=insert(n->left,val);
        }
        else
        {
            n->right=insert(n->right, val);
        }
        return n;
   }

   bool searchBST(Node* n, int k)
   {
    if(n==NULL)
    {
        return false;
    }
    if(n->data==k)
    {
        return true;
    }
    if(n->data>k)
    {
        return searchBST(n->left,k);
    }
    else 
    {
        return searchBST(n->right,k);
    }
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

      int max(Node*n)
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

    void preorder(Node* n)
    {
        if (n == NULL) return;

        cout << n->data << " ";
        preorder(n->left);
        preorder(n->right);
    }

    void inorder(Node* n)
    {
        if (n == NULL) return;

        inorder(n->left);
        cout << n->data << " ";
        inorder(n->right);
    }

    void postorder(Node* n)
    {
        if (n == NULL) return;

        postorder(n->left);
        postorder(n->right);
        cout << n->data << " ";
    }

    void print2D(Node*n ,int space)
    {
        if(n==NULL)
            return;
        space+=5;
        print2D(n->right, space);
        for(int i=5;i<space;i++)
            {cout<<" ";}
            cout<<n->data<<endl;
        print2D(n->left, space);
    }

    Node* nodedelete(Node*n, int key)
    {
        if(n==NULL)
        {
            return NULL;
        }
        if(n->data>key)
        {
            n->left=nodedelete(n->left, key);
        }
        else if(n->data<key)
        {
            n->right= nodedelete(n->right, key);
        }
        else
        {
            if(n->left==NULL)
            {
                Node*temp=n->right;
                delete n;
                return temp;
            }
            else if(n->right==NULL)
            {
                Node*temp=n->left;
                delete n;
                return temp;
            }
            else
            {
                Node*temp=n->right;
                while(temp->left!=NULL)
                {
                    temp= n->left;
                    n->data=temp->data;
                    n->right=nodedelete(n->right, key);
                }
            }
        }
        return n;
    } 
};

int main()
{
    BST t;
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
            case 3:
            t.postorder(t.root);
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
                if(t.searchBST(t.root,k))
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
            cout<<t.max(t.root);
            break;
            case 9:
            int k;
            cout<<"Enter the key: "<<endl;
            cin>>k;
            t.root=t.nodedelete(t.root, k);
            break;
            }
    } 
    while(option!=0);
    return 0; 
}
