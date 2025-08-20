#ifndef MARKS_MANAGER_H
#define MARKS_MANAGER_H

#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <format>
#include <ranges>
#include <algorithm>
#include <functional>

struct Mark {
	std::string date;
	std::string descr;
	int value;

	Mark(int value, const std::string& date = "", const std::string& descr = "") : date(date), descr(descr), value(value) {
		if (value < 1 && value > 5) throw "Mark must be from 1 to 5";
	}

	bool operator== (const Mark& mark) const {
		return ((this->value == mark.value) && (this->date == mark.date) && (this->descr == mark.descr));
	}
};

class MarksManager {
	using obj_dict_t = std::map<std::string, std::vector<Mark>>;
private:
	obj_dict_t m_data;

public:
	MarksManager() = default;
	MarksManager(obj_dict_t data): m_data(data) {}
	void add(const std::string& obj, const std::vector<Mark>& marks);
	std::vector<Mark> getMarksByObj(const std::string& obj);
	double getMidValueByObj(const std::string& obj);
	double getMidValue();
	std::vector<Mark> find(const std::string& obj, std::function<bool(const Mark&)> pred);
	bool operator== (const MarksManager& marks) const {
		return this->m_data == marks.m_data;
	}
};
#endif // !MARKS_MANAGER_H