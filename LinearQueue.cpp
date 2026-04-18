#include<iostream>
#include<string>

using namespace std;

class Queue
{
   private:
   int front;
   int rear;
   int arr[5];
   public:
   Queue()
   {
   front =-1;
   rear=-1;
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
    if(rear==4)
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
        rear++;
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
                front++;
            }
            return val;
        }
    }

    int peek(int pos) 
    {
        if(isEmpty()) 
        {
            cout << "Underflow." << endl;
            return -1;
        }
        else
        {
            int index = front + pos - 1;
            cout << "Val is" <<index << endl;
        }
    }

void change(int pos, int val)
{
    if(isEmpty())
    {
       cout<<"Underflow."<<endl;
    }
    else
    {
    int index = front + pos -1;
    if(index>=front && index <=rear)
    {   
        arr[index]=val;
         cout<<val;
    }
    else
    cout<<"Not Valid."<<endl;
    }
}

    int count() {
        if(isEmpty()) 
        {
            cout<<"Underflow";
        }
        return rear - front + 1;
    }

    void display()
    {
        for(int i=front;i<=rear;i++)
        {
           cout<<arr[i]<<" ";
        }
        cout<<endl;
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