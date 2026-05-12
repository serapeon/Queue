/*
A class in C++ that has the following API for a queue of integers.

								class Queue
 - 		Queue()					Constructor, creates a new empty queue
void 	enqueue(int n)			Adds the integer n to the queue
int 	dequeue()				Removes and returns the integer that has been in the queue the longest
int 	size()   				Returns the number of integers in the queue

std::vector used to store the data of the queue.
*/

#include <iostream>
#include <vector>

using namespace std;

class Queue {
	public:
		vector<int> vec;
		
		Queue() {
		}
		
		void enqueue(int n) {
			vec.push_back(n);
		}
		
		int dequeue() {
			int ret;
			ret = vec.front();
			vec.erase(vec.begin());
			return ret;
		}
		
		int size() {
			return vec.size();
		}
};
		
int main() {
	Queue q;
	cout << q.size() << endl;
	q.enqueue(10);
	cout << q.size() << endl;
	q.enqueue(20);
	q.enqueue(30);
	cout << q.size() << endl;
	
	int r = q.dequeue();
	cout << r << " " << q.size() << endl;
	
}

