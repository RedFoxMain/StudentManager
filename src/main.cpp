#include "../include/StudentManager.h"

int main(int argc, char* argv[]) {
	StudentManager st;
	st.add({
		Student(
			"Vlad", "L", "2", MarksManager({
				{"Math", {1, 2, 3}},
				{"Eng", {2, 1, 5}}
			})
		),
		Student(
			"Kira", "D", "4", MarksManager({
				{"Math", {4, 5, 5}},
				{"Eng", {5, 5, 5}}
			})
		),
		Student(
			"Marco", "M", "3", MarksManager({
				{"Math", {4, 4, 3}},
				{"Eng", {3, 3, 3}}
			})
		),
		Student(
			"Klaus", "M", "1", MarksManager({
				{"Math", {4, 4, 3}},
				{"Eng", {5, 5, 5}}
			})
		),
	});
	st.del(st.get(2));
	st.delIf(
		[](const Student& st) {
			return st.name == "Kira" && st.surname == "D";
		}
	);
	// st.sort();
	st.sort(
		[](const Student& ls, const Student& rs) {
			return ls.group < rs.group;
		}
	);
	st.set(1, Student(
		"Mira", "N", "1", MarksManager({
			{"Math", {4, 4, 3}},
			{"Eng", {5, 5, 5}}
		})
	));
	/*st.printStudent(st.find(
		[](Student& st) {
			return st.marks.getMidValue() >= 4.f;
		}
	));*/
	//st.printStudent(st.get(0));
	st.printAllStudents();
}