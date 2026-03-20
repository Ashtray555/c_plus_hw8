#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

struct Person {
    std::string first_name;
    std::string last_name;
    int age;
};

void print_people(const std::vector<Person>& people) {
    for (const auto& p : people) {
        std::cout << p.first_name << " " << p.last_name << ", age: " << p.age << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    std::vector<Person> people = {
        {"Yoda", "", 900},
        {"Obi-Wan", "Kenobi", 38},
        {"Leia", "Organa", 25},
        {"Anakin", "Skywalker", 22}
    };

    std::cout << "Original order:\n";
    print_people(people);

    // Sort by first_name
    std::sort(people.begin(), people.end(), [](const Person& a, const Person& b) {
        return a.first_name < b.first_name;
    });
    std::cout << "Sorted by first_name:\n";
    print_people(people);

    // Sort by last_name
    std::sort(people.begin(), people.end(), [](const Person& a, const Person& b) {
        return a.last_name < b.last_name;
    });
    std::cout << "Sorted by last_name:\n";
    print_people(people);

    // Sort by age
    std::sort(people.begin(), people.end(), [](const Person& a, const Person& b) {
        return a.age < b.age;
    });
    std::cout << "Sorted by age:\n";
    print_people(people);

    return 0;
}
