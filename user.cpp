#include "user.h"
#include <iostream>

User::User() : id(0), name(""), email("") {}

User::User(int id, const std::string& name, const std::string& email)
    : id(id), name(name), email(email) {}

int User::getId() const { return id; }
std::string User::getName() const { return name; }

void User::display() const {
    std::cout << "User " << id
              << ": " << name
              << " (" << email << ")\n";
}