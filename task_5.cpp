#include <iostream>
#include <string>
using namespace std;

#define SIZE 10

struct Process {
    string pid;
    int burstTime;
};

class Queue {
private:
    Process arr[SIZE];
    int front, rear;
public:
    Queue() { front = -1; rear = -1; }

    bool isEmpty() { return (front == -1 || front > rear); }
    bool isFull() { return (rear == SIZE - 1); }

    void enqueue(Process p) {
        if (isFull()) return;
        if (isEmpty()) front = 0;
        arr[++rear] = p;
    }

    Process dequeue() {
        Process temp;
        if (isEmpty()) return { "", 0 };
        temp = arr[front++];
        return temp;
    }
};

int main() {
    Queue readyQueue;
    int timeSlice = 3;
    Process p1 = { "P1", 10 };
    Process p2 = { "P2", 4 };
    Process p3 = { "P3", 6 };

    readyQueue.enqueue(p1);
    readyQueue.enqueue(p2);
    readyQueue.enqueue(p3);

    cout << "Round Robin Scheduling Simulation" << endl;
    cout << "Time Slice = " << timeSlice << endl << endl;

    while (!readyQueue.isEmpty()) {
        Process current = readyQueue.dequeue();

        if (current.burstTime <= timeSlice) {
            cout << current.pid << " executed for " << current.burstTime << " units (completed)." << endl;
        }
        else {
            cout << current.pid << " executed for " << timeSlice
                << " units (remaining = " << current.burstTime - timeSlice << ")." << endl;
            current.burstTime -= timeSlice;
            readyQueue.enqueue(current);
        }
    }

    cout << endl << "All processes completed." << endl;
}
