#include "movie.h"
#include <iostream>

Movie::Movie()
    : id(0), releaseYear(0),
      totalRating(0.0), ratingCount(0) {}

Movie::Movie(int id, const std::string& title,
             const std::string& genre, int year)
    : id(id), title(title), genre(genre),
      releaseYear(year), totalRating(0.0), ratingCount(0) {}

void Movie::addRating(double r) {
    if (r >= 0.0 && r <= 5.0) {
        totalRating += r;
        ratingCount++;
    }
}

double Movie::getAverageRating() const {
    if (ratingCount == 0) return 0.0;
    return totalRating / ratingCount;
}

int Movie::getId() const { return id; }
std::string Movie::getTitle() const { return title; }

void Movie::display() const {
    std::cout << id << ". " << title
              << " (" << releaseYear << ") "
              << "[Rating: " << getAverageRating() << "]\n";
}