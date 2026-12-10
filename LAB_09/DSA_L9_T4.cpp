#include<iostream>
using namespace std; 
// 1. Create Process Node
struct Node {
    int processID;
    int burstTime;
    Node* next; 
    Node(int id, int bt) {
        processID = id;
        burstTime = bt;
        next = nullptr;
    }
}; 
// 2. Insert Process
void insertProcess(Node*& head, int id, int burstTime) { 
    if (burstTime <= 0) {
        cout << "Invalid Burst Time!" << endl;
        return;
    } 
    Node* newNode = new Node(id, burstTime); 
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
    cout << "Process Added Successfully." << endl;
} 
// 3. Display Processes
void displayProcesses(Node* head) { 
    if (head == NULL) {
        cout << "No Process Available!" << endl;
        return;
    } 
    Node* temp = head; 
    cout << endl;
    cout << "===== PROCESS LIST =====" << endl;
    cout << "Process ID\tBurst Time" << endl;
    cout << "-----------------------------" << endl; 
    do {
        cout << temp->processID << "\t\t" << temp->burstTime << endl; 
        temp = temp->next;

    } while (temp != head);
} 
// 4. Execute Round Robin Scheduling
void executeRoundRobin(Node*& head, int timeQuantum) { 
    if (head == NULL) {
        cout << "No Process Available for Execution!" << endl;
        return;
    }

    if (timeQuantum <= 0) {
        cout << "Invalid Time Quantum!" << endl;
        return;
    } 
    Node* current = head;
    Node* prev = NULL;                
    cout << endl;
    cout << "===== ROUND ROBIN EXECUTION =====" << endl; 
    int round = 1; 
    while (head != NULL) { 
        cout << endl;
        cout << "Round: " << round << endl; 
        // Execute current process
        cout << "Executing Process ID: " << current->processID << endl; 
        if (current->burstTime > timeQuantum) { 
            current->burstTime = current->burstTime - timeQuantum; 
            cout << "Executed Time: " << timeQuantum << endl; 
            cout << "Remaining Burst Time: " << current->burstTime << endl; 
            prev = current;
            current = current->next;
        }

        else {

            int executedTime = current->burstTime; 
            cout << "Executed Time: " << executedTime << endl; 
            current->burstTime = 0; 
            cout << "Remaining Burst Time: 0" << endl; 
            cout << "Process " << current->processID << " Completed!" << endl; 
            Node* temp = current; 
            // Only one process remaining
            if (current->next == current) {
                head = NULL;
                current = NULL;
                delete temp;
                break;
            } 
            // Delete first process
            if (current == head) { 

                Node* last = head; 
                while (last->next != head) {
                    last = last->next;
                } 
                head = head->next;
                last->next = head; 
                current = head; 
                delete temp;
            } 
            // Delete any other process
            else { 
                prev->next = current->next;
                current = current->next; 
                delete temp;
            }
        } 
        round++;
    } 
    cout << endl;
    cout << "All Processes Completed!" << endl;
} 
// 5. Remove Process Using Process ID
void removeProcess(Node*& head, int id) { 
    if (head == NULL) {
        cout << "No Process Available!" << endl;
        return;
    } 
    Node* temp = head;
    Node* prev = NULL; 
    do {

        if (temp->processID == id) { 
            // Only one process
            if (temp->next == head) {
                head = NULL;
                delete temp;
            } 
            // Delete first process
            else if (temp == head) { 
                Node* last = head; 
                while (last->next != head) {
                    last = last->next;
                } 
                head = head->next;
                last->next = head; 
                delete temp;
            } 
            // Delete any other process
            else {
                prev->next = temp->next;
                delete temp;
            } 
            cout << "Process Removed Successfully." << endl;
            return;
        } 
        prev = temp;
        temp = temp->next; 
    } while (temp != head); 
    cout << "Process ID Not Found!" << endl;
} 
// 6. Main Function
int main() { 
    Node* head = NULL; 
    int choice, id, burstTime, timeQuantum; 
    do { 
        cout << "===== ROUND ROBIN CPU SCHEDULING =====" << endl; 
        cout << "1. Add New Process" << endl;
        cout << "2. Display All Processes" << endl;
        cout << "3. Execute Round Robin Scheduling" << endl;
        cout << "4. Remove Process" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        if (choice == 1) {

            cout << "Enter Process ID: ";
            cin >> id;

            cout << "Enter Burst Time: ";
            cin >> burstTime;

            insertProcess(head, id, burstTime);
        }

        else if (choice == 2) { 
            displayProcesses(head);
        }

        else if (choice == 3) { 
            cout << "Enter Time Quantum: ";
            cin >> timeQuantum; 
            executeRoundRobin(head, timeQuantum);
        }

        else if (choice == 4) { 
            cout << "Enter Process ID to Remove: ";
            cin >> id; 
            removeProcess(head, id);
        }

        else if (choice == 5) { 
            cout << "Program Terminated Successfully." << endl;
        }

        else { 
            cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 5);

    return 0;
}
