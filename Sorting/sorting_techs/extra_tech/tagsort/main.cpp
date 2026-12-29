//This is not a new sorting algorithm, but an idea when we need to avoid swapping of large objects or need to access elements of a large array in both original and sorted orders. A common sorting task is to sort elements of an array using a sorting algorithm like Quick Sort, Bubble Sort.. etc, but there may be times when we need to keep the actual array in tact and use a "tagged" array to store the correct positioning of the array when it is sorted. When we want to access elements in sorted way, we can use this "tagged" array.`

#include <iostream>
#include <vector>

class Person {
private:
    int id;
    float salary;
    int someBigObject;

public:
    Person(int id, float salary)
        : id(id), salary(salary), someBigObject(0) {}
    float getSalary() {
        return salary;
    }
    friend std::ostream& operator<<(std::ostream& os, const Person& person) {
        os << "Person{" << "id=" << person.id << ", salary=" << person.salary << ", someBigObject=" << person.someBigObject << "}";
        return os;
    }
};

void tagSort(std::vector<Person>& persons, std::vector<int>& tag) {
    int n = persons.size();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (persons[tag[i]].getSalary() > persons[tag[j]].getSalary()) {
                int temp = tag[i];
                tag[i] = tag[j];
                tag[j] = temp;
            }
        }
    }
}

int main() {
    int n = 5;
    std::vector<Person> persons;
    persons.push_back(Person(0, 233.5f));
    persons.push_back(Person(1, 23.0f));
    persons.push_back(Person(2, 13.98f));
    persons.push_back(Person(3, 143.2f));
    persons.push_back(Person(4, 3.0f));
    std::vector<int> tag(n);
    for (int i = 0; i < n; i++) {
        tag[i] = i;
    }
    std::cout << "Given Person and Tag " << std::endl;
    for (int i = 0; i < n; i++) {
        std::cout << persons[i] << " : Tag: " << tag[i] << std::endl;
    }
    tagSort(persons, tag);
    std::cout << "New Tag Array after getting sorted as per Person[]" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cout << tag[i] << std::endl;
    }
    for (int i = 0; i < n; i++) {
        std::cout << persons[tag[i]] << std::endl;
    }
    return 0;
}
