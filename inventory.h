#ifndef INVENTORY_H
#define INVENTORY_H
#include <vector>
#include "book.h"

class Inventory {
public:
	// Destructor
	~Inventory();

	// Methods
	void addBook(Book* bookPtr);
	void displayAll() const;
	void removeBook(int index);

private: std::vector<Book*> books;

};

#endif INVENTORY_H