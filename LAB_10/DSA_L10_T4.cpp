#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* next;
};
void print(Node* head) {
	if (head == NULL) {
		return;
	}
	cout << head->data << " ";
	print(head->next);
}
int main() {
	Node* head = new Node();
	Node* second = new Node();
	Node* third = new Node();
	Node* fourth = new Node();

	head->data = 10;
	head->next = second;

	second->data = 15;
	second->next = third;

	third->data = 20;
	third->next = fourth;

	fourth->data = 25;
	fourth->next = NULL;

	cout << "Lisked List: ";
	print(head);

	return 0;
}