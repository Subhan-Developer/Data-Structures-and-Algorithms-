#include<iostream>
#include<string>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;
    
    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Stack class using Linked List
class Stack
{

public:
Node* top;  // pointer to the top node
    Stack() 
    {
        top = NULL;
    }

    // Check if stack is empty
    bool isEmpty() 
    {
        return (top == NULL);
    }

    // Push operation
    void push(int val) 
    {
        Node* newNode = new Node(val);
        if(!newNode) 
        {
            cout << "Stack Overflow (Memory not allocated)" << endl;
            return;
        }
        newNode->next = top;
        top = newNode;
        cout << "Pushed value: " << val << endl;
    }

    // Pop operation
    int pop() 
    {
        if(isEmpty()) 
        {
            cout << "Stack Underflow" << endl;
            return 0;
        } else 
        {
            Node* temp = top;
            int popValue = temp->data;
            top = top->next;
            return popValue;
        }
    }

    // Peek operation (1 = topmost)
    void peek() 
    {
        if(isEmpty()) 
        {
            cout << "Stack is empty!" << endl;
        }
        else 
        {
        cout<<"The top value is: "<<top->data;
            }
            }    //     Node* temp = top;
    //     for(int i = 1; temp != NULL && i < pos; i++) 
    //     {
    //         temp = temp->next;
    //     }
    //     if(temp != NULL)
    //         return temp->data;
    //     else
    //     {
    //         cout << "Invalid position!" << endl;
    //         return 0;
    //     }
    // }

    // Count elements
    int count() 
    {
        int cnt = 0;
        Node* temp = top;
        while(temp != NULL) 
        {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    // Change value at a given position
    void change(int pos, int val)
     {
        Node* temp = top;
        for(int i = 1; temp != NULL && i < pos; i++) 
        {
            temp = temp->next;
        }
        if(temp != NULL)
        {
            temp->data = val;
            cout << "Value changed at position " << pos << " to " << val << endl;
        } else
        {
            cout << "Invalid position!" << endl;
        }
    }

    // Display the stack
    void display() 
    {
        if(isEmpty())
        {
            cout << "Stack is empty!" << endl;
            return;
        }
        Node* temp = top;
        cout << "Stack elements (top to bottom): ";
        while(temp != NULL) 
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// Main function
int main() 
{
    Stack s;
    int option, value, position;

    do 
    {
        cout << "1. Push\n2. Pop\n3. Check Empty\n4. Count\n5. Peek\n6. Change\n7. Display\n0. Exit\n";
        cout << "Enter option: ";
        cin >> option;

        switch(option) 
        {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                break;
            case 2:
                cout << "Popped value: " << s.pop() << endl;
                break;
            case 3:
                cout << (s.isEmpty() ? "Stack is empty" : "Stack is not empty") << endl;
                break;
            case 4:
                cout << "Number of elements in stack: " << s.count() << endl;
                break;
            case 5:
                s.peek();
                break;
            case 6:
                cout << "Enter position to change: ";
                cin >> position;
                cout << "Enter new value: ";
                cin >> value;
                s.change(position, value);
                break;
            case 7:
                s.display();
                break;
            case 0:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid option!" << endl;
        }
    } while(option != 0);

    return 0;
}