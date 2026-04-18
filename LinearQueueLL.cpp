#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

class Queue
{
private:
    Node* front;
    Node* rear;

public:
    Queue()
    {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty()
    {
        return (front == nullptr && rear == nullptr);
    }

    void enqueue(int val)
    {
        Node* newNode = new Node(val);
        if (isEmpty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Enqueued: " << val << endl;
    }

    int dequeue()
    {
        if(isEmpty())
        {
            cout<<"Underflow";
        }
        else if(front==rear)
        {
            front=NULL;
            rear=NULL;
        }
        else
        {
            Node *temp=front;
            front=front->next;
            temp->next=NULL;
        }
 
    }

    int peek(int pos)
    {
        if (isEmpty())
        {
            cout << "Underflow." << endl;
            return -1;
        }

        Node* temp = front;
        int count = 1;
        while (temp != nullptr)
        {
            if (count == pos)
            {
                return temp->data;
            }
            temp = temp->next;
            count++;
        }
        cout << "Invalid position." << endl;
        return -1;
    }

    void change(int pos, int val)
    {
        if (isEmpty())
        {
            cout << "Underflow." << endl;
            return;
        }

        Node* temp = front;
        int count = 1;
        while (temp != nullptr)
        {
            if (count == pos)
            {
                temp->data = val;
                cout << "Value at position " << pos << " changed to " << val << endl;
                return;
            }
            temp = temp->next;
            count++;
        }
        cout << "Not Valid Position." << endl;
    }

    int count()
    {
        int cnt = 0;
        Node* temp = front;
        while (temp != nullptr)
        {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }
        Node* temp = front;
        cout << "Queue elements: ";
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    Queue q;
    int pos, val, option;

    do
    {
        cout << "\nSelect Option number:" << endl;
        cout << "1. Enqueue()" << endl;
        cout << "2. Dequeue()" << endl;
        cout << "3. isEmpty()" << endl;
        cout << "4. peek()" << endl;
        cout << "5. count()" << endl;
        cout << "6. change()" << endl;
        cout << "7. display()" << endl;
        cout << "0. Exit" << endl;

        cin >> option;
        switch (option)
        {
        case 1:
            cout << "Enter the value: ";
            cin >> val;
            q.enqueue(val);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            cout << (q.isEmpty() ? "Queue is empty." : "Queue is not empty.") << endl;
            break;

        case 4:
            cout << "Enter position to peek: ";
            cin >> pos;
            cout << "Value: " << q.peek(pos) << endl;
            break;

        case 5:
            cout << "Number of elements in Queue: " << q.count() << endl;
            break;

        case 6:
            cout << "Enter position to change: ";
            cin >> pos;
            cout << "Enter new value: ";
            cin >> val;
            q.change(pos, val);
            break;

        case 7:
            q.display();
            break;

        case 0:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid option. Try again." << endl;
        }

    } while (option != 0);

    return 0;
}
