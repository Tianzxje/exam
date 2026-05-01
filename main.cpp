#include <iostream>
#include "manager.h"

int main() {
    Manager m;
    int choice;

    while (true) {
        std::cout << "\n1.Movie 2.User 3.Rating 0.Exit\n";
        std::cin >> choice;

        if (choice == 0) break;

        if (choice == 1) m.addMovie();
        if (choice == 2) m.addUser();
        if (choice == 3) m.addRating();
    }
}