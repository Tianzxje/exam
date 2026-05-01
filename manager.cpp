#include "manager.h"
#include <iostream>

void Manager::addMovie() {
    int id, year;
    std::string title, genre;

    std::cin >> id >> title >> genre >> year;
    movies.emplace_back(id, title, genre, year);
}

void Manager::showMovies() const {
    for (const auto& m : movies)
        m.display();
}

void Manager::addUser() {
    int id;
    std::string name, email;

    std::cin >> id >> name >> email;
    users.emplace_back(id, name, email);
}

void Manager::showUsers() const {
    for (const auto& u : users)
        u.display();
}

void Manager::addRating() {
    int uid, mid;
    double score;

    std::cin >> uid >> mid >> score;
    ratings.emplace_back(uid, mid, score);

    // ⭐ liên kết với movie (quan trọng)
    for (auto& m : movies) {
        if (m.getId() == mid)
            m.addRating(score);
    }
}

void Manager::showRatings() const {
    for (const auto& r : ratings)
        r.display();
}