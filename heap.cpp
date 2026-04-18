#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Heap 
{
public:
    int arr[100];
    int arr2[100];
    int size=0;
    int size2=0;

    void insertMax(int value)
    {
        if(size>=100)
        {
            cout<<"Heap is full"<<endl;
            return;
        }
        arr[size]=value;
        int index=size;
        size++;
        while(index>0 && arr[(index-1)/2] <arr[index])
        {
            swap(arr[index],arr[(index-1)/2]);
            index=((index-1)/2);

        }
    }
    void displayMax()
    {
        for(int i=0;i<size;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void print2DMax()
    {
        if(size==0)
        {
            cout<<"Heap is empty"<<endl;
            return;
        }
        int count =0;
        for(int i=0; i<size; i++)
        {
            cout<<arr[i]<<" ";
            count++;
            if(count == 1 || count == 3 || count == 7 || count == 15)
            {
                cout<<endl;
            }
        }
    }

    void heapifydown(int index)
    {
        int largest= index;
        int left=index*2+1;
        int right=index*2+2;

        if(left<size && arr[left]>arr[largest])
        {
            largest=left;
        }
        if(right<size && arr[right]>arr[largest])
        {
            largest=right;
        }
        if(largest!=index)
        {
            swap(arr[index],arr[largest]);
            heapifydown(largest);
        }
    }

    void deleteMax()
    {
        if(size==0)
        {
            cout<<"Heap is underflow."<<endl;
            return;
        }
        arr[0]=arr[size-1];
        size--;  
        if(size>0)
        {
            heapifydown(0);
        }      
    }

    void print2DMin()
    {
        if(size2==0)
        {
            cout<<"Heap is empty"<<endl;
            return;
        }
        int count=0;
        for(int i=0; i<size2; i++)
        {
            cout<<arr2[i]<<" ";
            count++;
            if(count==1 || count==3 || count==7 || count==15)
        {
            cout<<endl;
        }
        }
    }

    void insertMin(int value)
    {
        if(size2>=100)
        {
            cout<<"Heap is underflow. "<<endl;
            return;
        }
        arr2[size2]=value;
        int index = size2;
        size2++;

        while(index>0 && arr2[(index-1)/2] > arr2[index])
        {
            swap(arr2[(index-1)/2], arr2[index]);
            index= (index-1)/2;
        }
    }

    void heapifyup(int index)
    {
        int smallest=index;
        int left=2*index+1;
        int right=2*index+2;

        if(left<size2 && arr2[left]<arr2[smallest])
        {
            smallest=left;
        }
        if(right<size2 && arr2[right]<arr2[smallest])
        {
            smallest=right;
        }
        if(smallest!=index)
        {
            swap(arr2[index],arr2[smallest]);
            heapifyup(smallest);
        }

    }

    void deleteMin()
    {
        if(size2==0)
        {
            cout<<"Heap is underflow."<<endl;
            return;
        }
        arr2[0]=arr2[size2-1];
        size2--;
        if(size2>0)
        {
            heapifyup(0);
        }
    }

    void displayMin()
    {
        for(int i=0; i<size2; i++)
        {
            cout<<arr2[i]<<" ";
        }
        cout<<endl;
    }

    void heapsortMax()
    {
        int temp=size;
        for(int i=size-1; i>0; i--)
        {
            swap(arr[0],arr[i]);
            size--;
            heapifydown(0);
        }
        size=temp;
    }

    void heapsortMin()
    {
        int temp =size2;
        for(int i=size2-1; i>0; i--)
        {
            swap(arr2[0],arr2[i]); // i aye ga
            size2--;
            heapifyup(0);
        }
        size2=temp;
    }

};
int main()
{
    Heap h;
    int option;
    int n,val,val2;
    do
    {
        cout<<"\nMenu\n"<<endl;
        cout<<"0. Exit: "<<endl;
        cout<<"1. Insertion for max heap: "<<endl;
        cout<<"2. Insertion for min heap: "<<endl;
        cout<<"3. Display for max heap: "<<endl;
        cout<<"4. Dispaly for min heap: "<<endl;
        cout<<"5. Print 2D for max heap: "<<endl;
        cout<<"6. Print 2D for min heap: "<<endl;
        cout<<"7. Delete for max heap: "<<endl;
        cout<<"8. Delete for min heap: "<<endl;
        cout<<"9. Heap sort for max heap: "<<endl;
        cout<<"10. Heap sort for min heap: "<<endl;
        cout<<"Enter the option: "<<endl;
        cin>>option;
        switch(option)
        {
            case 0:
            cout<<"Exiting.. "<<endl;
            break;
            case 1:
            cout<<"Enter the no. of values for max heap: "<<endl;
            cin>>n;
            for(int i=0; i<n; i++)
            {
                cin>>val;
                h.insertMax(val);
            }
            break;
            case 2:
            cout<<"Enter the values for min heap: "<<endl;
            cin>>n;
            for(int i=0; i<n; i++)
            {
                cin>>val2;
                h.insertMin(val2);
            }
            break;
            case 3:
            h.displayMax();
            break;
            case 4:
            h.displayMin();
            break;
            case 5:
            h.print2DMax();
            break;
            case 6:
            h.print2DMin();
            break;
            case 7:
            h.deleteMax();
            break;
            case 8:
            h.deleteMin();
            break;
            case 9:
            h.heapsortMax();
            cout<<"Heap Sort: "<<endl;
            h.displayMax();
            break;
            case 10:
            h.heapsortMin();
            cout<<"Heap Sort: "<<endl;
            h.displayMin();
            break;
        }
    } while (option!=0);
}