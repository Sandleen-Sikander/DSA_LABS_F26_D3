#include<iostream>
using namespace std;
//1. Create a Node Structure
struct Node {
	int data;
	Node* next; 
};
//2. Insert at Beginning
void insertAtBeginning(Node*& head, int value) {
	Node* newNode = new Node();
	newNode->data = value;
	if (head == NULL) {
		head = newNode;
		newNode->next = head;
	}
	else {
		Node* temp = head; 
		while (temp->next != head) {
			temp = temp->next;
		} 
		newNode->next = head;
		temp->next = newNode;
		head = newNode;
	}
	cout << "Node Inserted at Beginning." << endl;
}
//3. Insert at End
void  insertAtEnd(Node*& head, int value) {
	Node* newNode = new Node();
	newNode->data = value;
	if (head == NULL) {
		head = newNode;
		newNode->next = head;
	}
	else {
		Node* temp = head; 
		while (temp->next != head) {
			temp = temp->next;
		} 
		temp->next = newNode;
		newNode->next = head;
	}
	cout << "Node Inserted at End." << endl;
}
//4. Insert at a Given Position
void  insertAtPosition(Node*& head, int value, int position) {
	if (position < 1) {
		cout << "Invalid Position!" << endl;
		return;
	}
	if (position == 1) {
		insertAtBeginning(head, value);
		return;
	}
	Node* temp = head; 
	if (head == NULL) {
		cout << "Invalid Position!" << endl;
		return;
	}
	for (int i = 1; i < position - 1; i++) {
		temp = temp->next; 
		if (temp == head) {
			cout << "Invalid Position! " << endl;
			return;
		}
	} 
	Node* newNode = new Node();
	newNode->data = value; 
	newNode->next = temp->next;
	temp->next = newNode; 
	cout << "Node Inserted at Position " << position << endl;
}
//5. Traversal
void  display(Node* head) {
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
	int choice, value, position; 
	do {
		cout << "===== CIRCULAR LINKED LIST MENU =====" << endl;
		cout << "1. Insert at Beginning" << endl;
		cout << "2. Insert at End" << endl;
		cout << "3. Insert at Given Position" << endl;
		cout << "4. Display List" << endl;
		cout << "5. Exit" << endl;

		cout << "Enter your choice: ";
		cin >> choice;

		if (choice == 1) {
			cout << "Enter value: ";
			cin >> value;
			insertAtBeginning(head, value);
		}

		else if (choice == 2) {
			cout << "Enter value: ";
			cin >> value;
			insertAtEnd(head, value);
		}

		else if (choice == 3) {
			cout << "Enter value: ";
			cin >> value;

			cout << "Enter position: ";
			cin >> position;

			insertAtPosition(head, value, position);
		}

		else if (choice == 4) {
			display(head);
		}

		else if (choice == 5) {
			cout << "Program Terminated Successfully." << endl;
		}

		else {
			cout << "Invalid choice! Try again." << endl;
		}

	} while (choice != 5);

	return 0; 
}