#include<iostream>
#include<string>

using namespace std;

class Song
{
    public:
    int id;
    string title;
    string artist;
    int duration;
    Song*next;

Song(int i, string tit, string art, int dura)
{
id =i;
title=tit;
artist=art;
duration=dura;
next=NULL;
}
};

class Circular
{ 
    public:
    Song* head;
    Song* current;
    int size;
Circular()
{
    size=0;
    current=NULL;
    head=NULL;
}

bool songcheck(int i)
{
    Song*temp=head;
    do
    {
        if(temp->id ==i)
        {
            return true;
            temp=temp->next;
        }
    }
    while(temp!=head);
    {
        return false;
    }
}

void append(Song*s)
{
    if(head==NULL)
    {
        head=s;
        s->next=head;
    }
    else if(songcheck(s->id))
    {
        cout<<"Duplicate Key.";
        return;
    }
    else
    {
        Song*temp=head;
        Song*tail;
        do
        {
            tail=temp;
            temp=temp->next;
        }while(temp!=head);
        tail->next=s;
        s->next=head;
    }
    cout<<"Song is appended.";
    size++;
}

void insert(Song*s, int i)
{
    if(head==NULL)
    {
        cout<<"Playlist is empty.";
        return;
    }
    else if(songcheck(s->id))
    {
        cout<<"Duplicate key.";
        return;
    }
    else
    {
        Song*temp=head;
        do
        {
            if(temp->id==i)
            {

                s->next=temp->next;
                temp->next=s;
                size++;
                cout<<"Song is inserted.";
            }
            temp=temp->next;
        } while (temp!=head);
        cout<<"No ID is found";    
    }
}

void deletesong(int i)
{
    if(head==NULL)
    {
        cout<<"Playlist is empty.";
        return;
    }
    Song*tail=NULL;
    Song*temp=head;
    do
    {
       tail=temp;
       temp=temp->next;

    } while (temp!=head);
    
    temp=head;
    Song*pretemp=NULL;
    do
    {
        if(temp->id==i)
        {
            if(current!=NULL && current->id==i)
            {
                current=current->next;
            }
            if(head==tail)
            {
                head=NULL;
                head->next=NULL;
                current=NULL;
            }
            else if(head->id==i)
            {
                head=head->next;
                tail->next=head;
                temp->next=NULL;
            }
            else if(tail->id==i)
            {
                pretemp->next=head;
                tail->next=NULL;
            }
            else
            {
                pretemp->next=temp->next;
                temp->next=NULL;
            }
        cout<<"Song is deleted."<<endl;
        size--;
        return;
        }
        pretemp=temp;
        temp=temp->next;
    }while(temp!=head);
    cout<<"No specific id is found."<<endl;
}

void search(int i)
{
    Song*temp=head;
    do
    {
        if(temp->id==i)
        {
            cout<<"Found ("<<temp->id<<","<<temp->title<<","<<temp->artist<<","<<temp->duration<<")"<<endl;
            return;
        }
        temp=temp->next;
        
    } while (temp!=head);
    cout<<"No specific id is found."<<endl;
}

void display()
{
    if(head==NULL)
    {
        cout<<"List is empty."<<endl;
        return;
    }
    else
    {
    Song*temp=head;
    cout<<"Total number of songs: "<<size<<endl;
    do
    {
        
        cout<<temp->id<<","<<temp->title<<","<<temp->artist<<","<<temp->duration<<")"<<endl;
        temp=temp->next;
        
    } while (temp!=head);
    }
}

void startPlayback()
{
    if(head==nullptr)
    {
        cout<<"Playlist is empty"<<endl;
    } else 
    {
        current=head;
        cout<<"Now playing..."<<endl;
        cout<<"Current Song: ("<<current->id<<","<<current->title<<","<<current->artist<<","<<current->duration<<")"<<endl;
    }
}

void next(){
    if(current==nullptr)
    {
        cout<<"No current song"<<endl;
        return;
    }
    current=current->next;
    cout<<"Current Next Song: ("<<current->id<<","<<current->title<<","<<current->artist<<","<<current->duration<<")"<<endl;
}

void playFor(int dur)
{
    if(current==nullptr){
        cout<<"No current song"<<endl;
        return;
    }
    cout<<"Playing the song from...("<<dur<<" sec"<<")"<<endl;
    cout<<"Current Song: "<<"("<<current->id<<","<<current->title<<","<<current->artist<<","<<current->duration<<")"<<endl;
}

void removeCurrent()
{
    if(current==nullptr){
        cout<<"No current song"<<endl;
        return;
    }
    deletesong(current->id);
}

void jumpTo(int i)
{
    if(head==nullptr){
        cout<<"Playlist is empty"<<endl;
        return;
    }        
    Song *temp=head;
    do{
        if(temp->id==i)
        {
            current=temp;
            cout<<"Now Playing..."<<endl;
            cout<<"Current Song: "<<"("<<current->id<<","<<current->title<<","<<current->artist<<","<<current->duration<<")"<<endl;
            return;
        }
        temp=temp->next;
    }while(temp!=head);
    cout<<"No id is match"<<endl;
}
};

int main() 
{
    Circular c1;   // ✅ Object of your class
    int choice;                  
    int id, duration;            
    string title, artist;        

    do {
        cout << "\n--- Music Playlist Menu ---\n";
        cout << "1. Add Song\n";
        cout << "2. Delete Song\n";
        cout << "3. Start Playback\n";
        cout << "4. Next Song\n";
        cout << "5. Display Playlist\n";
        cout << "6. Jump to Song\n";
        cout << "7. Remove Current Song\n";
        cout << "8. Play for X Seconds\n";
        cout << "9. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            cout << "Enter Song ID: ";
            cin >> id;
            cout << "Enter Song Title: ";
            cin.ignore();
            getline(cin, title);
            cout << "Enter Artist: ";
            getline(cin, artist);
            cout << "Enter Duration (sec): ";
            cin >> duration;

            Song* s = new Song(id, title, artist, duration);
            c1.append(s);
            break;
        }

        case 2: {
            cout << "Enter ID to delete: ";
            cin >> id;
            c1.deletesong(id);
            break;
        }

        case 3:
            c1.startPlayback();   // ✅ Correct
            break;

        case 4:
            c1.next();            // ✅ Correct
            break;

        case 5:
            c1.display();
            break;

        case 6: {
            cout << "Enter ID to jump: ";
            cin >> id;
            c1.jumpTo(id);
            break;
        }

        case 7:
            c1.removeCurrent();
            break;

        case 8: {
            cout << "Enter duration to play (seconds): ";
            cin >> duration;
            c1.playFor(duration);
            break;
        }

        case 9:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 9);

    return 0;
}
