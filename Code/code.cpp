#include <iostream>
#include <stack>
using namespace std;

int main() {
	cin.tie(nullptr) -> sync_with_stdio(false); // Ignore this, it's just optimization. You can remove this if you aren't a competitive programmer.
	// Initialization
	stack<int> MyStack; // you can change int to other standard data types, MyStack is the name of your stack
	// Adding and removing value
	MyStack.push(1); // Adding 1 to MyStack
	MyStack.push(2); // Adding 2 to MyStack
	MyStack.push(3); // Adding 3 to MyStack
	MyStack.pop(); // Remove the top value
	// Accessing values (You can only access the top element)
	cout << MyStack.top();
	return 0;
}
