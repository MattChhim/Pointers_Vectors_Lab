// Matthew Chhim, 3/5/2026, This program creates a reliable book inventory system by implementing the invetory class which will handle the life-cycle of all Book class objects.
#include <iostream>
#include <string>
#include <limits>
#include "inventory.h"
#include "book.h"


int main() {

	// Declare object of Inventory class
	Inventory store;
	int choice = 0;

	// Menu driven interface
	while (choice != 4) {
		std::cout << "\n1. Add New Book\n2. Display Inventory\n3. Remove a Book\n4. Exit\n Enter choice: ";
		std::cin >> choice;

		if (choice == 1) {
			std::string t, a;
			double p;
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

			std::cout << "Enter book title: ";
			std::getline(std::cin, t);
			std::cout << "Enter book author: ";
			std::getline(std::cin, a);
			std::cout << "Enter book price: ";
			std::cin >> p;

			Book* newBook = new Book(t, a, p);
			
			store.addBook(newBook);
			std::cout << "Book added successfully!\n" << std::endl;

		} 
		else if (choice == 2) {
			std::cout << "\n--- Current Inventory ---\n";
			store.displayAll();
		}
		else if (choice == 3) {
			int index;
			std::cout << "Enter the index of the book to remove: ";
			std::cin >> index;

			store.removeBook(index);
			std::cout << "Book removed (if index was valid).\n";
		}
		else if (choice == 4) {
			std::cout << "Leaving program. Goodbye.";
		}
		else {
			std::cout << "Invalid input. Please enter a number between 1 and 4.\n";
		}
	}

	return 0;
}