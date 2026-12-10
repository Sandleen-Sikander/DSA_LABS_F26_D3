#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* next;
	Node(int v) {
		data = v;
		next = nullptr;
	}
};
//1. Delete from Beginning
void  deleteFromBeginning(Node*& head) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
    if (head->next == head) {
        head = NULL;
        delete temp;
    }
    else {
        Node* last = head; 
        while (last->next != head) {
            last = last->next;
        } 
        head = head->next;
        last->next = head; 
        delete temp;
    } 
    cout << "Node Deleted from Beginning." << endl;
}
//2. Delete from End
void deleteFromEnd(Node*& head) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    if (head->next == head) {
        delete head;
        head = NULL;
    }
    else {
        Node* temp = head;
        Node* prev = NULL; 
        while (temp->next != head) {
            prev = temp;
            temp = temp->next;
        } 
        prev->next = head;
        delete temp;
    } 
    cout << "Node Deleted from End." << endl;
}
//3. Delete from Specific Position
void deleteFromPosition(Node*& head, int position) {
    if (head == NULL || position < 1) {
        cout << "Invalid Position!" << endl;
        return;
    } 
    if (position == 1) {
        deleteFromBeginning(head);
        return;
    } 
    Node* temp = head;
    Node* prev = NULL; 
    for (int i = 1; i < position; i++) {
        prev = temp;
        temp = temp->next; 
        if (temp == head) {
            cout << "Invalid Position!" << endl;
            return;
        }
    } 
    prev->next = temp->next;
    delete temp; 
    cout << "Node Deleted from Position " << position << endl;
}
//4. Search an Element
void search(Node* head, int value) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head;
    int position = 1;
    bool found = false; 
    do {
        if (temp->data == value) {
            cout << "Element Found at Position "
                << position << endl;
            found = true;
            break;
        } 
        temp = temp->next;
        position++; 
    } while (temp != head); 
    if (found == false) {
        cout << "Element Not Found!" << endl;
    }
}
// 5. Update a Node's Value
void update(Node* head, int position, int newValue) {
    if (head == NULL || position < 1) {
        cout << "Invalid Position!" << endl;
        return;
    } 
    Node* temp = head; 
    for (int i = 1; i < position; i++) {
        temp = temp->next; 
        if (temp == head) {
            cout << "Invalid Position!" << endl;
            return;
        }
    } 
    temp->data = newValue; 
    cout << "Node Updated Successfully." << endl;
}
//6. Count Nodes
int countNodes(Node* head) {
    if (head == NULL) {
        return 0;
    } 
    int count = 0;
    Node* temp = head; 
    do {
        count++;
        temp = temp->next;
    } while (temp != head); 
    return count;
}
//Display
void display(Node* head) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
    cout << "Circular Linked List: "; 
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head); 
    cout << "(Back to Head)" << endl;
}
int main() {
    Node* head = NULL;
    int choice, value, position, newValue; 
    do { 
        cout << "===== CIRCULAR LINKED LIST MENU =====" << endl;
        cout << "1. Delete from Beginning" << endl;
        cout << "2. Delete from End" << endl;
        cout << "3. Delete from Given Position" << endl;
        cout << "4. Search an Element" << endl;
        cout << "5. Update a Node Value" << endl;
        cout << "6. Count Total Nodes" << endl;
        cout << "7. Display List" << endl;
        cout << "8. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            deleteFromBeginning(head);
        }

        else if (choice == 2) {
            deleteFromEnd(head);
        }

        else if (choice == 3) {
            cout << "Enter position: ";
            cin >> position;

            deleteFromPosition(head, position);
        }

        else if (choice == 4) {
            cout << "Enter value to search: ";
            cin >> value;

            search(head, value);
        }

        else if (choice == 5) {
            cout << "Enter position: ";
            cin >> position;

            cout << "Enter new value: ";
            cin >> newValue;

            update(head, position, newValue);
        }

        else if (choice == 6) {
            cout << "Total Nodes: "
                << countNodes(head) << endl;
        }

        else if (choice == 7) {
            display(head);
        }

        else if (choice == 8) {
            cout << "Program Terminated Sucessfully." << endl;
        }

        else {
            cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 8);
     
	return 0;
}