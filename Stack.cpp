#include<iostream>
#include<string>

using namespace std;

class Stack 
{
private:
    int top;
    int arr[5]; // fixed upto 5 elements
public:
    Stack() 
    {
        top = -1;
        for(int i=0; i<5; i++) 
        {
            arr[i] = 0;
        }
    }

    bool isEmpty()
    {
    if(top == -1)
    {
        return true;
    }
    else
    {
        return false;
    }
    }

    bool isFull()
    {
    if(top == 4)
    {
        return true;
    }
    else
    {
        return false;
    }
    }

    void push(int val) 
    {
        if(isFull()) 
        {
            cout << "Overflow." << endl;
        } 
        else 
        {
            top++;
            arr[top] = val;
            cout << "The val is: " << val << endl;
        }
    }

    int pop() 
    {
        if(isEmpty()) 
        {
            cout << "Underflow." << endl;
            return 0;
        } 
        else 
        {
            int popvalue = arr[top];
            arr[top] = 0;
            top--;
            return popvalue;
        }
    }

    int peek(int pos) 
    {
        if(isEmpty()) 
        {
            cout << "Underflow." << endl;
            return 0;
        } 
        else 
        {
            return arr[pos];
        }
    }

    void change(int pos, int val) 
    {
        if(pos < 0 || pos > top)
        {
            cout << "Invalid position!" << endl;
        }
        else 
        {
            arr[pos] = val;
            cout << "Changed value is: " << val << endl;
        }
    }

    int count() {
        return (top+1);
    }

    void display() {
        cout << "Stack elements are: ";
        for(int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    int position;
    int option, value;

    do {
        cout << "1. Push\n2. Pop\n3. Check Empty\n4. Check Full\n5. Count\n6. Peek\n7. Change\n8. Display\n";
        cout << "Enter option: ";
        cin >> option;

        switch (option) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                cout << "Popped value: ";
                cout<<s.pop() << endl;
                break;

            case 3:
               cout<< s.isEmpty();
               cout<< endl; 
               break;

            case 4:
                cout << s.isFull()<<endl;
                break;

            case 5:
                cout << "Number of elements in stack: ";
                cout<< s.count() << endl;
                break;

            case 6:
                cout << "Enter position:";
                cin >> position;
                cout << "Value at position " << position << " is " << s.peek(position);
                cout<< endl;
                break;

            case 7:
                cout << "Enter position to change: ";
                cin >> position;
                cout << "Enter new value: ";
                cin >> value;
                s.change(position, value);
                break;

            case 8:
                s.display();
                break;
        }
    } while(option != 0);

    return 0;
}