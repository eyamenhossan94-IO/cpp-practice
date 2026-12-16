#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

class Student {
public:
    Student(int id, std::string name)
        : id_(id), name_(std::move(name)) {
        if (name_.empty()) {
            throw std::invalid_argument("Student name cannot be empty.");
        }
    }

    void addScore(double score) {
        if (score < 0.0 || score > 100.0) {
            throw std::out_of_range("Score must be between 0 and 100.");
        }
        scores_.push_back(score);
    }

    double averageScore() const {
        if (scores_.empty()) {
            return 0.0;
        }
        double total = 0.0;
        for (double score : scores_) {
            total += score;
        }
        return total / static_cast<double>(scores_.size());
    }

    double gpa() const {
        const double avg = averageScore();
        if (avg >= 80.0) return 4.0;
        if (avg >= 75.0) return 3.75;
        if (avg >= 70.0) return 3.5;
        if (avg >= 65.0) return 3.25;
        if (avg >= 60.0) return 3.0;
        if (avg >= 50.0) return 2.5;
        if (avg >= 40.0) return 2.0;
        return 0.0;
    }

    int id() const { return id_; }
    const std::string& name() const { return name_; }

private:
    int id_;
    std::string name_;
    std::vector<double> scores_;
};

const Student* findStudentById(const std::vector<Student>& roster, int targetId) {
    for (const Student& student : roster) {
        if (student.id() == targetId) {
            return &student;
        }
    }
    return nullptr;
}

int main() {
    std::vector<Student> roster;

    Student first(101, "Amina Rahman");
    first.addScore(88.0);
    first.addScore(91.5);
    roster.push_back(first);

    Student second(102, "Tariq Hasan");
    second.addScore(72.0);
    second.addScore(76.5);
    roster.push_back(second);

    std::cout << std::fixed << std::setprecision(2);
    for (const Student& student : roster) {
        std::cout << student.id() << " - " << student.name()
                  << " | Avg: " << student.averageScore()
                  << " | GPA: " << student.gpa() << '\n';
    }

    if (const Student* found = findStudentById(roster, 102)) {
        std::cout << "Lookup match: " << found->name() << '\n';
    }

    return 0;
}
