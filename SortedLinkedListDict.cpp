#include "SortedLinkedListDict.hpp"

void SortedLinkedListDict::insert(int key) {
	Node* newNode = new Node{ key, nullptr };

	//special case: empty list or key goes at head
	if (head == nullptr || key < head->data) {
		newNode->next = head;
		head = newNode;
		return;
	}

	//traverse to find insertion point
	Node* current = head;
	while (current->next != nullptr && current->next->data < key) {
		current = current->next;
	}

	//insert new node
	newNode->next = current->next;
	current->next = newNode;
}





bool SortedLinkedListDict::lookup(int key) const {
	Node* current = head;
	while (current != nullptr && current->data <= key) {
		if (current->data == key) {
			return true;
		}
		current = current->next;
	}
	return false;
}





void SortedLinkedListDict::remove(int key) {
	Node* current = head;
	Node* prev = nullptr;

	while (current != nullptr && current->data <= key) {
		if (current->data == key) {
			if (prev == nullptr) {
				head = current->next; 
			}
			else {
				prev->next = current->next;
			}
			delete current;
			return;
		}
		prev = current;
		current = current->next;
	}
}