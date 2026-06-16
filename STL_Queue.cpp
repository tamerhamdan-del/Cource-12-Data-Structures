
#include <iostream>
using namespace std;

#include <queue>
int main()
{

	queue<int> MyQueue;

	MyQueue.push(10);
	MyQueue.push(20);
	MyQueue.push(30);
	MyQueue.push(40);

	cout << "Count = " << MyQueue.size() << endl;
	cout << "Front = " << MyQueue.front() << endl;
	cout << "Back = " << MyQueue.back() << endl;

	cout << "My Queue = ";

	while (!MyQueue.empty()) {
		cout << MyQueue.front()<<" ";
		MyQueue.pop();
	}

}

