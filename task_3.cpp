#include <iostream>
#include <string>
using namespace std;

#define SIZE 10  


struct Student {
    string name;
    int score;
    int timeTaken;
};


class Queue {
private:
    Student arr[SIZE];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return (front == -1 || front > rear);
    }

    bool isFull() {
        return rear == SIZE - 1;
    }

    void enqueue(Student s) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot add more students." << endl;
            return;
        }
        if (isEmpty()) {
            front = 0;
        }
        rear++;
        arr[rear] = s;
        cout << "Student " << s.name << " has been added to the queue." << endl;
    }

    Student dequeue() {
        Student temp;
        if (isEmpty()) {
            cout << "Queue Underflow! No students in queue." << endl;
            temp.name = "";
            temp.score = 0;
            temp.timeTaken = 0;
            return temp;
        }
        temp = arr[front];
        front++;
        return temp;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "----------------------------------------" << endl;
        cout << "Name\t\tScore\tTime Taken (sec)" << endl;
        cout << "----------------------------------------" << endl;
        for (int i = front; i <= rear; i++) {
            cout << arr[i].name << "\t\t"
                << arr[i].score << "\t"
                << arr[i].timeTaken << endl;
        }
        cout << endl;
    }
};

// Function to generate pseudo-random values without <cstdlib>
int pseudoRandom(int base, int mod) {
    static int seed = 1234; // fixed seed for reproducibility
    seed = (seed * 37 + 23) % 1000;
    return (seed % mod) + base;
}

// Main function
int main() {
    Queue waitingQueue;  // Queue 1: waiting students
    Queue resultQueue;   // Queue 2: completed students
    int choice;
    Student s;

    cout << "Quiz Competition Simulation" << endl;

    do {
        cout << endl;
        cout << "--------- MENU ---------" << endl;
        cout << "1. Add a student to the waiting queue" << endl;
        cout << "2. Start the quiz and generate scores" << endl;
        cout << "3. Display all results (name, score, time taken)" << endl;
        cout << "4. Exit" << endl;
        cout << "-------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline

        switch (choice) {
        case 1:
            cout << "Enter student name: ";
            getline(cin, s.name);
            s.score = 0;
            s.timeTaken = 0;
            waitingQueue.enqueue(s);
            break;

        case 2:
            if (waitingQueue.isEmpty()) {
                cout << "No students in waiting queue." << endl;
            }
            else {
                s = waitingQueue.dequeue();
                // Generate pseudo-random score and time
                s.score = pseudoRandom(0, 100);
                s.timeTaken = pseudoRandom(10, 50);
                cout << "Student " << s.name << " has completed the quiz." << endl;
                cout << "Score: " << s.score << ", Time Taken: " << s.timeTaken << " seconds." << endl;
                resultQueue.enqueue(s);

                if (waitingQueue.isEmpty()) {
                    cout << "All students have completed the quiz." << endl;
                }
            }
            break;

        case 3:
            cout << "Displaying quiz results:" << endl;
            resultQueue.display();
            break;

        case 4:
            cout << "Exiting program. Thank you!" << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}
