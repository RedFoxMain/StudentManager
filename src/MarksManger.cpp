#include "../include/MarksManager.h"

void MarksManager::add(const std::string& obj, const std::vector<Mark>& marks) {
	m_data.emplace(obj, marks);
}

std::vector<Mark> MarksManager::getMarksByObj(const std::string& obj) {
	return m_data.at(obj);
}

double MarksManager::getMidValueByObj(const std::string& obj) {
	double mid = 0.f;
	for (const auto& el : m_data.at(obj))
		mid += el.value;
	return mid / m_data.at(obj).size();
}

double MarksManager::getMidValue() {
	double mid = 0.f;
	for (const auto& el: m_data)
		mid += getMidValueByObj(el.first);
	return mid / m_data.size();
}

std::vector<Mark> MarksManager::find(const std::string& obj, std::function<bool(const Mark&)> pred) {
	std::vector<Mark> result;
	std::copy_if(m_data.at(obj).begin(), m_data.at(obj).end(), std::back_inserter(result), pred);
	return result;
}