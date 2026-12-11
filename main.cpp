/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

struct Node {
	int data;
	struct Node* next;
	struct Node* previous;
};

class Linkedlist {
private:
	Node* head;
	Node* tail;
public:
	//constructor
	Linkedlist() {
		//cout << "preset LL: " << endl;
		head = nullptr;
		tail = nullptr;
	}

	void insertEnd(int value) {
		Node* newNode = new Node{value, nullptr};

		if (head == nullptr) {
			head = newNode;
			tail = newNode;
		}
		else {
			tail->next = newNode;
			tail = newNode;
		}
	cout << "new node inserted at end: " << value << endl;
	}

	void insertAtIndex(int value, int index) {
	    if (head == nullptr){
	        insertEnd(value);
	        return;
	    }
		//create new node with value set to nullptr
		Node* newNode = new Node{value, nullptr};
		//traverse LL index-many times
		Node* temp = head;
		for (int i = 1; i < index; i++) {
			temp = temp->next;
		}
		// set new node to last nodes ptr->next
		newNode->next = temp->next;
		temp->next = newNode;
		// head -> n2 -> n3 -> NEWNODE -> n4 -> null
		// before: n3.next = n4
		// after: n3.next = NEWNODE, NEWNODE.next = n4
		cout << "new node " << value << " inserted at index: " << index << endl;
		display();
	}

	void deleteEnd() {
		if (head == nullptr) {
			return;
		}

		if (head == tail) {
			delete tail;
			head = nullptr;
			tail = nullptr;
			return;
		}

		Node* temp = head;
		while (temp->next != tail) {
			temp = temp->next;
		}
		cout << "deleting tail: " << temp->data << endl;
		delete tail;
		temp->next = nullptr;
		tail = temp;

	}

	void deleteAtIndex(int index) {
		Node* temp = head;
		for (int i = 1; i < index; i++) {
			temp = temp->next;

			if (temp->next == nullptr) {
				cout << "TOO FAR MAN! Index DNE: " << index << endl << endl;
				return;
			}
		}
		Node* saveState = temp->next;
		temp->next = temp->next->next;

		cout << "deleting value: " << saveState->data << "(i=" << index << ")" << endl;
		delete saveState;
		display();
		// head -> n2 -> [n3] -> n4 -> null
		// before: n2.next = n3
		// after: n2.next = n4 (n3.next)
	}

	void findValue(int value) {
		Node* temp = head;
		int counter = 0;
		while (temp != nullptr) {
			if (temp->data == value) {
				cout << "value " << value << " found at index: " << counter << endl;
				return;
			} else {
				temp = temp->next;
				counter++;
			}
		}
		cout << "failed to find value: " << value << endl;
	}

	void display() {
		Node* temp = head;
		while (temp != nullptr) {
			cout << temp->data << "->";
			temp = temp->next;
		}
		cout << "null" << endl << endl;
	}

	~Linkedlist() {
		Node* temp;
		while (head != nullptr) {
			temp = head;
			head = head->next;
			cout << "deleting: " << temp->data << endl;
			delete temp;
		}
		cout << "destructor complete." << endl;
	}
};

int main()
{
	Linkedlist LL;
	LL.insertEnd(1);
	LL.insertEnd(2);
	LL.insertEnd(3);
	LL.insertEnd(4);
	LL.insertEnd(100);
	LL.insertEnd(200);
	LL.insertEnd(500);
	LL.display();

	LL.insertAtIndex(21,4);
	LL.insertAtIndex(0, 1);
	LL.insertAtIndex(0, 1);
	LL.insertAtIndex(0, 1);
	LL.insertAtIndex(0, 5);
	//LL.display();

	LL.deleteEnd();
	LL.deleteEnd();
	LL.deleteEnd();
	LL.display();
	LL.deleteAtIndex(4);
	LL.deleteAtIndex(10);
	LL.deleteAtIndex(7);

	LL.findValue(1);
	LL.findValue(4);
	LL.findValue(100);

	return 0;
}