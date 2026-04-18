#include <iostream>
using namespace std;

class Node 
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) 
    {
        data = value;
        left = right = NULL;
    }
};

class BinaryTree 
{
public:
    Node* root;

    BinaryTree() 
    {
        root = NULL;
    }

    Node* createtree()
    {
        cout<<"Enter node data (-1 for no node): ";
        int val; 
        cin>>val;
        if(val==-1)
        {
            return NULL;
        }
        Node*newnode=new Node(val);
        cout<<"Enter the left child of the node: ";
        newnode->left=createtree();
        cout<<"Enter the right child of the node: ";
        newnode->right=createtree();
        return newnode;
    }

    void preorder(Node*n)
    {
        if(n == NULL)
    return;
        cout<<n->data<<" ";
        preorder(n->left);
        preorder(n->right);
    }

    void inorder(Node*n)
    {
        if(n == NULL)
    return;
        inorder(n->left);
        cout<<n->data<<" ";
        inorder(n->right);
    }
    
    void postorder(Node*n)
    {
        if(n == NULL)
    return;
        postorder(n->left);
        postorder(n->right);
        cout<<n->data<<" ";
    }

    int height(Node*n)
    {
        if(n==NULL)
        return 0;
        int lt = height(n->left);
        int rt = height(n->right);
        return max(lt,rt)+1;
    }

    void print2D(Node* root, int space)
{
    if (root == NULL)
        return;
    space += 5;
    print2D(root->right, space);
    cout << endl;
    for (int i = 5; i < space; i++)
        cout << " ";
    cout << root->data;
    print2D(root->left, space);
}

int count(Node*n)
{
    if(n==NULL)
    return 0;
    int lc=count(n->left);
    int rc=count(n->right);
    return lc+rc+1;

}

};

int main()
{
    BinaryTree t;
    int choice;
    do
    {
        cout<<"Menu"<<endl;
        cout<<"0. Exit: "<<endl;
        cout<<"1. Create Tree: "<<endl;
        cout<<"2. PreOrder Traversal: "<<endl;
        cout<<"3. PostOrder Traversal: "<<endl;
        cout<<"4. InOrder Traversal: "<<endl;
        cout<<"5. Print 2D: "<<endl;
        cout<<"6. Height: "<<endl;
        cout<<"7. Count nodes: "<<endl;
        cout<<"Enter the option: "<<endl;
        cin>>choice;
    switch(choice)
    {
        case 0:
        cout<<"Exiting: "<<endl;
        break;
        case 1:
        t.root=t.createtree();
        break;
        case 2:
        t.preorder(t.root);
        break;
        case 3:
        t.postorder(t.root);
        break;
        case 4:
        t.inorder(t.root);
        break;
        case  5:
        cout << "Binary Tree in 2D:\n";
        t.print2D(t.root, 0);
        break;
        case 6:
        cout<<t.height(t.root)<<endl;
        break;
        case 7:
        cout<<t.count(t.root)<<endl;
        break;
    }
    }
    while(choice!=0);
    return 0;
}