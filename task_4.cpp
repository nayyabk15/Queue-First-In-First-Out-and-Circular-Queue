#include <iostream>
#include <string>
using namespace std;

#define SIZE 10

class Queue {
private:
    string arr[SIZE];
    int front, rear;
public:
    Queue() { front = -1; rear = -1; }

    bool isEmpty() { return (front == -1 || front > rear); }
    bool isFull() { return (rear == SIZE - 1); }

    void enqueue(string flightID) {
        if (isFull()) {
            cout << "Queue Overflow!" << endl;
            return;
        }
        if (isEmpty()) front = 0;
        rear++;
        arr[rear] = flightID;
    }

    string dequeue() {
        if (isEmpty()) return "";
        string flight = arr[front];
        front++;
        return flight;
    }

    void display(string name) {
        cout << name << " Queue: ";
        if (isEmpty()) {
            cout << "Empty" << endl;
            return;
        }
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Queue emergency, passenger, cargo;
    string sequence[] = { "P1", "C1", "E1", "P2", "C2", "E2" };
    string type[] = { "Passenger", "Cargo", "Emergency", "Passenger", "Cargo", "Emergency" };

    cout << "Enqueuing Flights..." << endl;
    for (int i = 0; i < 6; i++) {
        if (type[i] == "Emergency") emergency.enqueue(sequence[i]);
        else if (type[i] == "Passenger") passenger.enqueue(sequence[i]);
        else cargo.enqueue(sequence[i]);
    }

    cout << endl << "Landing Order:" << endl;
    for (int i = 0; i < 6; i++) {
        string flight;
        if (!emergency.isEmpty()) flight = emergency.dequeue();
        else if (!passenger.isEmpty()) flight = passenger.dequeue();
        else if (!cargo.isEmpty()) flight = cargo.dequeue();

        cout << "Flight " << flight << " is landing..." << endl;
    }
}
