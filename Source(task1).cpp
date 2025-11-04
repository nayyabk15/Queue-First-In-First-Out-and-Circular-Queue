#include "myqueue.h"

int main()
{
	myqueue<int> obj(5);
	obj.enqueue(15);
	obj.enqueue(0);
	obj.enqueue(-3);
	obj.enqueue(99);
	obj.enqueue(24);

	cout << "Dequeued Value: " << obj.dequeue() << endl;


	cout << "Integer values displayed: " << endl;
	obj.display();


	return 0;
}