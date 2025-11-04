#include <iostream>
#include <string>
using namespace std;

#define SIZE 5

// Structure to represent a customer
struct Customer {
    string name;
    string transaction;
};

// Circular Queue class
class CircularQueue {
private:
    Customer queue[SIZE];
    int front, rear, count;

public:
    CircularQueue() {
        front = rear = -1;
        count = 0;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (front == (rear + 1) % SIZE);
    }

    void enqueue(Customer c) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot add more customers." << endl;
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % SIZE;
        }

        queue[rear] = c;
        count++;

        cout << "Customer added successfully: " << c.name
            << " (" << c.transaction << ")" << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! No customers to serve." << endl;
            return;
        }

        Customer served = queue[front];
        cout << "Serving Customer: " << served.name
            << " | Transaction: " << served.transaction << endl;

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % SIZE;
        }
        count--;
    }

    void display() {
        if (isEmpty()) {
            cout << "No customers waiting in the queue." << endl;
            return;
        }

        cout << "Customers currently in queue:" << endl;
        cout << "----------------------------------------" << endl;
        int i = front;
        do {
            cout << "Name: " << queue[i].name
                << " | Transaction: " << queue[i].transaction << endl;
            i = (i + 1) % SIZE;
        } while (i != (rear + 1) % SIZE);
        cout << "----------------------------------------" << endl;
    }

    int totalCustomers() {
        return count;
    }
};

// Main menu-driven program
int main() {
    CircularQueue bankQueue;
    int choice;
    Customer c;

    cout << "Bank Queue Management System" << endl;
    cout << "=============================" << endl;

    do {
        cout << endl;
        cout << "--------- MENU ---------" << endl;
        cout << "1. Add a Customer (Enqueue)" << endl;
        cout << "2. Serve a Customer (Dequeue)" << endl;
        cout << "3. Display All Waiting Customers" << endl;
        cout << "4. Show Total Number of Customers Waiting" << endl;
        cout << "5. Exit" << endl;
        cout << "-------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // Clear newline from input buffer

        switch (choice) {
        case 1:
            cout << "Enter customer name: ";
            getline(cin, c.name);
            cout << "Enter transaction type (Deposit / Withdrawal / Loan Inquiry): ";
            getline(cin, c.transaction);
            bankQueue.enqueue(c);
            break;

        case 2:
            bankQueue.dequeue();
            break;

        case 3:
            bankQueue.display();
            break;

        case 4:
            cout << "Total customers waiting: " << bankQueue.totalCustomers() << endl;
            break;

        case 5:
            cout << "Exiting program. Thank you!" << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}

