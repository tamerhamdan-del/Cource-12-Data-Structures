
#include <iostream>
using namespace std;

#include <stack>
int main()
{
	stack<int>stkNumbers;
	stack<int>stkNumbers1;
	stack<int>stkNumber2;

	stkNumber2 = stkNumbers1;//temp
	stkNumbers1 = stkNumbers;
	stkNumbers = stkNumber2;

	stkNumbers.push(10);
	stkNumbers.push(20);
	stkNumbers.push(30);
	stkNumbers.push(40);
	stkNumbers.push(50);

	cout << "Count = " << stkNumbers.size() << endl;

	cout << "Numbers Are : \n";

	while (!stkNumbers.empty()) {
		cout << stkNumbers.top() << endl;
		stkNumbers.pop();
	}

}

