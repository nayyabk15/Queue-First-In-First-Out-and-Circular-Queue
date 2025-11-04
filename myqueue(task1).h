#include"queue.h"

template<class T>
class myqueue: public queue<T>
{
public:
	myqueue(int);
	void display();
	void enqueue(T);
	void dequeue();
	bool isfull();
	bool isempty();
};

template<class T>
bool myqueue<T> ::isempty()
{
	return queue<T> ::currentsize == 0;
}
template <class T>
bool myqueue<T> ::isfull();
{
	return queue<T> ::maxsize == queue<T> ::currentsize;
}
template<class T>
void myqueue<T>::display()
{
	cout << "maximum size = " << queue<T>::maxSize << endl;
	cout << "current size = " << queue<T>::currentSize << endl;

	for (int i = 0; i < queue<T>::currentSize; i++)
		cout << i << ". " << queue<T>::arr[i] << endl;
}

template <class T>
T myqueue<T>::dequeue()	
	if (isempty())
	{
		cout << "queue is empty" << endl;
		return NULL;
	}

	else
	{
		int returningvalue = this->arr[0]; 

		queue<T>::currentSize--;

		for (int i = 0; i < queue<T>::currentSize; i++)
			queue<T>::arr[i] = queue<T>::arr[i + 1];

		return returningValue;
	}

}

template <class T>
void myqueue<T>::enqueue(T value)
{
	if (isFull())
		cout << "queue is full" << endl;

	else
	{
		queue<T>::arr[queue<T>::currentSize] = value;
		queue<T>::currentSize++;
	}

}

template <class T>
myqueue<T>::myqueue(int size) :queue<T>(size)
{

}