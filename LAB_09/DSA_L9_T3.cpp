#include<iostream>
#include<string>
using namespace std; 
struct Node {
    int rollNo;
    string name;
    float marks;
    Node* next; 
    Node(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
        next = nullptr;
    }
};
//Insert Student at Beginning
void insertAtBeginning(Node*& head, int rollNo, string name, float marks) { 
    Node* newNode = new Node(rollNo, name, marks); 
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
    cout << "Student Inserted at Beginning." << endl;
} 
// 3. Insert Student at End
void insertAtEnd(Node*& head, int rollNo, string name, float marks) { 
    Node* newNode = new Node(rollNo, name, marks); 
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
    cout << "Student Inserted at End." << endl;
} 
// 4. Insert After Specific Roll Number
void insertAfterRollNo(Node* head, int searchRoll, int rollNo, string name, float marks) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
    do {
        if (temp->rollNo == searchRoll) { 
            Node* newNode = new Node(rollNo, name, marks); 
            newNode->next = temp->next;
            temp->next = newNode; 
            cout << "Student Inserted Successfully." << endl;
            return;
        } 
        temp = temp->next; 
    } while (temp != head); 
    cout << "Roll Number Not Found!" << endl;
} 
// 5. Delete Student Using Roll Number
void deleteStudent(Node*& head, int rollNo) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head;
    Node* prev = NULL; 
    do {
        if (temp->rollNo == rollNo) { 
            // Only one node
            if (temp->next == head) {
                head = NULL;
                delete temp;
            } 
            // Deleting first node
            else if (temp == head) { 
                Node* last = head; 
                while (last->next != head) {
                    last = last->next;
                } 
                head = head->next;
                last->next = head; 
                delete temp;
            } 
            // Deleting any other node
            else {
                prev->next = temp->next;
                delete temp;
            } 
            cout << "Student Deleted Successfully." << endl;
            return;
        } 
        prev = temp;
        temp = temp->next; 
    } while (temp != head); 
    cout << "Student Not Found!" << endl;
} 
// 6. Display All Student Records
void display(Node* head) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
    cout << endl;
    cout << "===== STUDENT RECORDS =====" << endl; 
    cout << "Roll No\tName\tMarks" << endl;
    cout << "-----------------------------" << endl; 
    do {
        cout << temp->rollNo << "\t"
            << temp->name << "\t"
            << temp->marks << endl; 
        temp = temp->next; 
    } while (temp != head); 
    cout << "Last Node Points Back to Head." << endl;
} 
// 7. Search Student Using Roll Number
void searchStudent(Node* head, int rollNo) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head;
    bool found = false; 
    do {
        if (temp->rollNo == rollNo) { 
            cout << endl;
            cout << "Student Found!" << endl;
            cout << "Roll Number: " << temp->rollNo << endl;
            cout << "Name: " << temp->name << endl;
            cout << "Marks: " << temp->marks << endl; 
            found = true;
            break;
        } 
        temp = temp->next; 
    } while (temp != head); 
    if (found == false) {
        cout << "Student Not Found!" << endl;
    }
} 
// 8. Update Student Record
void updateStudent(Node* head, int rollNo) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
     do {  
            if (temp->rollNo == rollNo) { 
            int choice; 
            cout << "1. Update Name" << endl;
            cout << "2. Update Marks" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            if (choice == 1) {
                cout << "Enter New Name: ";
                cin >> temp->name;

                cout << "Name Updated Successfully." << endl;
            }

            else if (choice == 2) {
                cout << "Enter New Marks: ";
                cin >> temp->marks;

                cout << "Marks Updated Successfully." << endl;
            }

            else {
                cout << "Invalid Choice!" << endl;
            } 
            return;
        } 
        temp = temp->next; 
    } while (temp != head);

    cout << "Student Not Found!" << endl;
} 
// 9. Calculate Statistics
void calculateStatistics(Node* head) { 
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    } 
    Node* temp = head; 
    float highest = head->marks;
    float lowest = head->marks;
    float total = 0; 
    int count = 0; 
    do {
        if (temp->marks > highest) {
            highest = temp->marks;
        }

        if (temp->marks < lowest) {
            lowest = temp->marks;
        }

        total = total + temp->marks;
        count++; 
        temp = temp->next; 
    } while (temp != head); 
    float average = total / count; 
    cout << endl;
    cout << "===== STUDENT STATISTICS =====" << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Total Students: " << count << endl;
} 
// 10. Main Function
int main() { 
    Node* head = NULL; 
    int choice, rollNo, searchRoll;
    string name;
    float marks; 
    do {
         
        cout << "===== STUDENT RECORD MANAGEMENT SYSTEM =====" << endl; 
        cout << "1. Insert Student at Beginning" << endl;
        cout << "2. Insert Student at End" << endl;
        cout << "3. Insert After Specific Roll Number" << endl;
        cout << "4. Delete Student Record" << endl;
        cout << "5. Display All Records" << endl;
        cout << "6. Search Student" << endl;
        cout << "7. Update Student Record" << endl;
        cout << "8. Calculate Statistics" << endl;
        cout << "9. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        if (choice == 1) {

            cout << "Enter Roll Number: ";
            cin >> rollNo;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            insertAtBeginning(head, rollNo, name, marks);
        }

        else if (choice == 2) {

            cout << "Enter Roll Number: ";
            cin >> rollNo;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            insertAtEnd(head, rollNo, name, marks);
        }

        else if (choice == 3) {

            cout << "Enter Existing Roll Number: ";
            cin >> searchRoll;

            cout << "Enter New Roll Number: ";
            cin >> rollNo;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> marks;

            insertAfterRollNo(head, searchRoll, rollNo, name, marks);
        }

        else if (choice == 4) { 
            cout << "Enter Roll Number to Delete: ";
            cin >> rollNo; 
            deleteStudent(head, rollNo);
        }

        else if (choice == 5) { 
            display(head);
        }

        else if (choice == 6) { 
            cout << "Enter Roll Number to Search: ";
            cin >> rollNo; 
            searchStudent(head, rollNo);
        }

        else if (choice == 7) { 
            cout << "Enter Roll Number to Update: ";
            cin >> rollNo; 
            updateStudent(head, rollNo);
        }

        else if (choice == 8) { 
            calculateStatistics(head);
        }

        else if (choice == 9) { 
            cout << "Program Terminated Successfully." << endl;
        }

        else { 
            cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 9);

    return 0;
}
