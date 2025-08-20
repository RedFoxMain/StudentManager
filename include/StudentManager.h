#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "../include/MarksManager.h"

struct Student {
	std::string name;
	std::string surname;
	std::string group;
	MarksManager marks;

	Student() = default;
	Student(const std::string& name, const std::string& surname, const std::string& group, const MarksManager& marks):
		name(name), surname(surname), group(group), marks(marks) {}

	bool operator== (const Student& st) const {
		return (
			(this->name == st.name) &&
			(this->surname == st.surname) &&
			(this->group == st.group) &&
			(this->marks == st.marks)
		);
	}
};

class StudentManager {
private:
	std::vector<Student> m_students;

public:
	void add(const Student& student); // Add one Student
	void add(const std::vector<Student>& students); // Add vector of Students
	void sort(std::function<bool(const Student&, const Student&)> pred); // Sort by user rule
	void sort(); // Sort by Name and Surname
	void del(Student& student); // Del Student
	void delIf(std::function<bool(const Student&)> pred); // Del Student by user rule
	void printStudent(Student student); // Print one Student
	void printStudent(std::vector<Student> students); // Print vector of Student
	void printAllStudents(); // Print all Students
	void set(int index, const Student& student); // Change record
	Student& get(int index); // Get Student by index
	std::vector<Student> find(std::function<bool(Student&)> pred); // Find Student by user rule
};
#endif // !STUDENT_MANAGER_H