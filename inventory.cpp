#include "inventory.h"
#include <iostream>

Inventory::~Inventory() {
	for (Book* b : books) {
		delete b;
	}
	books.clear();
}

void Inventory::addBook(Book* bookPtr) {
	books.push_back(bookPtr);
}

void Inventory::displayAll() const {
	for (Book* b : books) {
		b->displayInfo();
	}
}

void Inventory::removeBook(int index) {
	if (index >= 0 && index < books.size()) {
		delete books[index];
		books.erase(books.begin() + index);

	}


}
