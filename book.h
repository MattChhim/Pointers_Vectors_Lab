#ifndef BOOK_H
#define BOOK_H
#include <string>

class Book {
public:
// Constructor
	Book(std::string t, std::string a, double p);

	// Methods
	void displayInfo() const;

private: 
	std::string title;
	std::string author;
	double price;

};

#endif BOOK_H
