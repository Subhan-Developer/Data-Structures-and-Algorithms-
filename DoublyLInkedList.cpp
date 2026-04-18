#include<iostream>
#include<string>
using namespace std;

class Book 
{
public:
    Book* next;
    Book* prev;
    int ID;
    string title;

    Book(int i, string t) 
    {
        next = NULL;
        prev = NULL;
        ID = i;
        title = t;
    }
};

class DoublyLinkedList 
{
private:
    Book* head;
    Book* tail;
    Book* current;

public:
    DoublyLinkedList() 
    {
        head = NULL;
        tail = NULL;
        current = NULL;
    }

    // Add at end
    void appendbook(int i, string t) {
        Book* b = new Book(i, t);
        if (head == NULL) {
            head = b;
            tail = b;
            current = head; // initialize current
        } else {
            b->prev = tail;
            tail->next = b;
            tail = b;
        }
    }
    void prependbook(int i, string t) {
        Book* b = new Book(i, t);
        if (head == NULL) {
            head = b;
            tail = b;
            current = head;
        } else {
            b->next = head;
            head->prev = b;
            head = b;
            current=head;
        }
    }

    // Insert after specific ID
    void InsertAfterID(int ex_ID, int i, string t) {
        if (head == NULL) {
            cout << "List is empty. Adding as first book.\n";
            head = tail = current = new Book(i, t);
            return;
        }

        Book* temp = head;
        while (temp != NULL && temp->ID != ex_ID) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << ex_ID << " not found in the List" << endl;
            return;
        }

        Book* b = new Book(i, t);
        b->next = temp->next;
        b->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = b;
        } else {
            tail = b; // if inserted at end
        }
        temp->next = b;
    }

    // Delete by ID
    void deletebook(int i) {
        if (head == NULL) {
            cout << "Cant remove book. List is empty" << endl;
            return;
        }

        Book* temp = head;
        while (temp != NULL && temp->ID != i) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Book ID " << i << " not found" << endl;
            return;
        }

        if (temp->prev != NULL)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != NULL)
            temp->next->prev = temp->prev;
        else
            tail = temp->prev;

        if (current == temp) current = head; // reset current if deleted

        delete temp;
        cout << "Book " << i << " removed successfully." << endl;
    }

    // Display forward
    void displayF() {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }
        Book* temp = head;
        cout << "FORWARD:  NULL<->";
        while (temp != NULL) {
            cout << " ( " << temp->ID << " , " << temp->title << " )<->";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Display backward
    void displayB() {
        if (tail == NULL) {
            cout << "List is empty" << endl;
            return;
        }
        Book* temp = tail;
        cout << "BACKWARD:  NULL<->";
        while (temp != NULL) {
            cout << " ( " << temp->ID << " , " << temp->title << " )<->";
            temp = temp->prev;
        }
        cout << "NULL\n";
    }

    // Browse forward/backward/current
    void browse(int n) {
        if (current == NULL) {
            cout << "No books available to browse." << endl;
            return;
        }
        if (n == 0) { // forward
            if (current->next != NULL)
                current = current->next;
            else
                cout << "Already at last book. Staying here.\n";
        }
        else if (n == 1) { // backward
            if (current->prev != NULL)
                current = current->prev;
            else
                cout << "Already at first book. Staying here.\n";
        }
        cout << "CURRENT INFORMATION : " << current->ID << " , " << current->title << endl;
    }
};


int main() {
    DoublyLinkedList b;
    int i, ex_id, opt, p;
    string t;
    do {

        cout << "           1.INSERT BOOK AT END" << endl;
        cout << "           2.INSERT BOOK AT START" << endl;
        cout << "           3.INSERT BOOK RANDOMLY" << endl;
        cout << "           4.REMOVE A BOOK" << endl;
        cout << "           5.BROWSE A BOOK" << endl;
        cout << "           6.DISPLAY BOOKS FORWARD" << endl;
        cout << "           7.DISPLAY BOOKS BACKWARD" << endl;
        cout << "           0.EXIT LIBRARY" << endl;
        cout << "YOUR CHOICE : "; cin >> opt; cout << endl;


        switch (opt) {
        case 1:
            cout << "Enter  BOOK   ID : "; cin >> i; cout << endl;
            cout << "Enter BOOK TITLE : "; cin >> t; cout << endl;
            b.appendbook(i, t);
            break;

        case 2:
            cout << "Enter  BOOK   ID : "; cin >> i; cout << endl;
            cout << "Enter BOOK TITLE : "; cin >> t; cout << endl;
            b.prependbook(i, t);
            break;

        case 3:
            cout << "Enter previous book ID : "; cin >> ex_id; cout << endl;
            cout << "Enter    BOOK       ID : "; cin >> i; cout << endl;
            cout << "Enter    BOOK    TITLE : "; cin >> t; cout << endl;
            b.InsertAfterID(ex_id, i, t);
            break;

        case 4:
            cout << "Enter Book ID to remove it : "; cin >> i; cout << endl;
            b.deletebook(i);
            break;

        case 5:
            cout << "Enter 0 to move the current to next" << endl;
            cout << "Enter 1 to move the current backward" << endl;
            cout << "Enter random number for keeping current position" << endl;
            cout << "YOUR CHOICE : "; cin >> p;
            b.browse(p);
            break;

        case 6:
            b.displayF();
            break;

        case 7:
            b.displayB();
            break;
        }
    } while (opt != 0);

    return 0;
}

