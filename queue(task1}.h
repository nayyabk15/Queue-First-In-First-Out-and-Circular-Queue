#pragma once
#include<iostream>
using namespace std;

template<class T>
class queue
{
protected:
	T* arr;
	int maxsize;
	int currentsize;
public:
	queue(int);
	virtual void enqueue(T)=0;
	virtual T dequeue() = 0;
	virtual bool isfull() = 0;
	virtual bool isempty() = 0;
};
template<class T>
queue<T>::queue(int s)
{
	maxsize = s;
	currentsize = 0;
	arr = new T[s];
}