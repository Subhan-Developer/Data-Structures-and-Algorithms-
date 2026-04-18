#include<iostream>
#include<string>

using namespace std;

class Queue
{
   private:
   int front;
   int rear;
   int arr[5];
   int size;
   public:
   Queue()
   {
   front =-1;
   rear=-1;
   size=5;
   for(int i=0;i<5;i++)
   {
    arr[i]=0;
   }
}

bool isEmpty()
{
    if(front==-1&&rear==-1)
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
    if((rear+1)%size==front)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void enqueue(int val) 
{
        if(isFull()) 
        {
            cout << "Overflow."<<endl;
        }
        else if(isEmpty()) 
        {
            front = rear = 0;
            arr[rear]=val;
        }
        else 
        {
        rear=(rear+1)%size;
        arr[rear] = val;
        }
}

int dequeue()
 {
        if(isEmpty()) 
        {
            cout << "Underflow." << endl;
            return -1;
        }
        else 
        {
            int val = arr[front];
            if(front == rear)
            {
                front = rear = -1;
            } 
            else 
            {
                front=(front+1)%size;
            }
            return val;
        }
    }

    int count() {
        if(isEmpty()) 
        {
            cout<<"Underflow";
        }
        if(rear>=front)
        {
            return (rear-front+1);
        }
        return (size-front +rear +1);
    }

    int peek(int pos) 
    {
        if(isEmpty()) 
        {
            cout << "Underflow." << endl;
            return -1;
        }
        int total = count();
        if (pos <=0 || pos > total)
        { 
            cout << "Invalid position."<<endl;
            return -1;
        }
        int index=(front +pos-1)%size;
        return arr[index];
    }

void change(int pos, int val)
{
    if(isEmpty())
    {
       cout<<"Underflow."<<endl;
    }
    else
    {
        int total= count();
        if(pos<=0 || pos>total)
        {
            cout<<"Invalid"<<endl;
        }
        else
        {
        int index = (front + pos - 1)%size;
        arr[index]=val;
        cout<<"Changed value is: "<<" at the position of "<<pos;
    }
    }
}
void display() 
{
        if (isEmpty()) 
        {
            cout << "Queue is Empty!" << endl;
            return;
        }
        int i = front;
        cout << "Queue elements: ";
        while (true) 
        {
            cout << arr[i] <<" ";
            if (i == rear) 
            break;
            i = (i + 1) % size;
        }
        cout << endl;
}
};

int main()
{
Queue q;
int pos; 
int val;
int option;
do
{
        cout<<"Select Option number:" << endl;
        cout<<"1. Enqueue()" << endl;
        cout<<"2. Dequeue()" << endl;
        cout<<"3. isEmpty()" << endl;
        cout<<"4. isFull()" << endl;
        cout<<"5. peek()" << endl;
        cout<<"6. count()" << endl;
        cout<<"7. change()" << endl;
        cout<<"8. display()" << endl;
        cin >> option;
switch (option)
{
   case 3:
   cout<<q.isEmpty();
   cout<<endl;
   break;

   case 4:
   cout<<q.isFull();
   cout<<endl;
   break;

   case 1:
   cout<<"Enter the value: "<<endl;
   cin>>val;
   q.enqueue(val);
   break;

   case 2:
   q.dequeue();
   break;

   case 5:
   cout<<"Enter the postion: ";
   cin>>pos;
   cout<<q.peek(pos);
   break;

    case 6:
    cout << "Number of elements in Queue: "<<q.count()<<endl;
    break;

    case 7:
    cout << "Enter position to change: ";
    cin >> pos;
    cout << "Enter new value: ";
    cin >> val;
    q.change(pos, val);
    break;

    case 8:
    q.display();  
    break;
}

} 
    while (option!=0);
return 0;
}