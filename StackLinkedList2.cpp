#include<iostream>
#include<string>

using namespace std;

class Node
{
    public:
    string url;
    Node* next;
    Node(string pageurl)
    {
        url=pageurl;
        next=NULL;
    }
};

class Stack
{
    private:
    Node*top;
    public:
    Stack()
    {
        top=NULL;  
    }
bool isEmpty()
    {
        return top==NULL;
    }
void push(string pageurl)
{
    Node* newnode=new Node(pageurl);
    if(!newnode)
    {
        cout<<"Memory allocation is failed.";
        return;
    }
    newnode->next=top;
    top=newnode;
    cout<<"Visited page: "<<pageurl<<endl;
}

void pop()
{
    if(isEmpty())
    {
        cout<<"No previous page!"<<endl;
        return;
    }
    // Node*temp=top;
    cout<<"Going back from: "<<top->url<<endl;
    top=top->next;
    if (top != NULL)
            cout << "Now at page: " << top->url << endl;
        else
            cout << "No pages left in history!" << endl;
}

void peek() {
        if (isEmpty()) {
            cout << "No pages visited yet!" << endl;
        } else {
            cout << "Current page: " << top->url << endl;
        }
    }

void displayAll() {
        if (isEmpty()) {
            cout << "No pages visited yet!" << endl;
            return;
        }

        cout << "\nBrowsing History" << endl;
        Node* temp = top;
        while (temp != nullptr) {
            cout << temp->url << endl;
            temp = temp->next;
        }
        cout << "------------------------" << endl;
    }

};

int main() {
    Stack s;
    int choice;
    string page;

    do {
        cout << "\nBrowser Menu" << endl;
        cout << "1. Visit a New Page" << endl;
        cout << "2. Go Back" << endl;
        cout << "3. Show Current Page" << endl;
        cout << "4. Show All Visited Pages" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear input buffer

        switch (choice) {
        case 1:
            cout << "Enter page URL: ";
            getline(cin, page);
            s.push(page);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            s.displayAll();
            break;

        case 0:
            cout << "Exiting browser..." << endl;
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 0);

    return 0;
}