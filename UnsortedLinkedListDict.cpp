#include "UnsortedLinkedListDict.hpp"

void UnsortedLinkedListDict::insert(int key) {
	Node* newNode = new Node{ key, head };
	head = newNode;
}






bool UnsortedLinkedListDict::lookup(int key) const {
	Node* current = head;
	while (current != nullptr) {
		if (current->data == key) {
			return true;
		}
		current = current->next;
	}
	return false;
}





void UnsortedLinkedListDict::remove(int key) {
	Node* current = head;
	Node* prev = nullptr;

	while (current != nullptr) {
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