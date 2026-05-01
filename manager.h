#pragma once
#include <vector>
#include "movie.h"
#include "user.h"
#include "rating.h"

class Manager {
private:
    std::vector<Movie> movies;
    std::vector<User> users;
    std::vector<Rating> ratings;

public:
    void addMovie();
    void showMovies() const;

    void searchMovie() const;
    void sortMovies();

    void addUser();
    void showUsers() const;

    void addRating();
    void showRatings() const;
};