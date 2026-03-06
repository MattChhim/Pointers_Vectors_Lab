#include "book.h"
#include <iostream>

Book::Book(std::string t, std::string a, double p) {
	title = t;
	author = a;
	price = p;
}

void Book::displayInfo() const {
	std::cout << "Title: " << title << ", Author: " << author << ", Price: $" << price << std::endl;
}