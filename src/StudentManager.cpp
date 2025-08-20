#include "../include/StudentManager.h"

// Add one Student
void StudentManager::add(const Student& student) {
	m_students.push_back(student);
}

// Add vector of Students
void StudentManager::add(const std::vector<Student>& students) {
	m_students.insert(
		m_students.end(),
		students.begin(), students.end()
	);
}

// Sort by user rule
void StudentManager::sort(std::function<bool(const Student&, const Student&)> pred) {
	std::sort(m_students.begin(), m_students.end(), pred);
}

// Sort by Name and Surname
void StudentManager::sort() {
	std::sort(m_students.begin(), m_students.end(), [](const Student& ls, const Student& rs) {
		return ((ls.name < rs.name) && (ls.surname < rs.surname));
	});
}

// Del Student
void StudentManager::del(Student& student) {
	auto target = std::find(
		m_students.begin(), m_students.end(), student
	);
	m_students.erase(target);
}

// Del Student by user rule
void StudentManager::delIf(std::function<bool(const Student&)> pred) {
	std::erase_if(m_students, pred);
}

// Print one Student
void StudentManager::printStudent(Student student) {
	std::cout << std::string(22, '-') << "\n";
	std::cout << std::format("Name: {} {}\nGroup: {} Mid: {:.2f}\n", student.name, student.surname, student.group, student.marks.getMidValue());
	std::cout << std::string(22, '-') << "\n";
}

// Print vector of Student
void StudentManager::printStudent(std::vector<Student> students) {
	for (const auto& el : students)
		printStudent(el);
}

// Print all Students
void StudentManager::printAllStudents() {
	for (const auto& el: m_students)
		printStudent(el);
}

// Change record
void StudentManager::set(int index, const Student& student) {
	if (index > m_students.size() - 1) throw "Index out of bounds!\n";
	m_students.at(index) = student;
}

// Get Student by index
Student& StudentManager::get(int index) {
	if (index > m_students.size() - 1) throw "Index out of bounds!\n";
	return m_students.at(index);
}

// Find Student by user rule
std::vector<Student> StudentManager::find(std::function<bool(Student&)> pred) {
	std::vector<Student> result;
	std::copy_if(m_students.begin(), m_students.end(), std::back_inserter(result), pred);
	return result;
}