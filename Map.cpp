
#include <iostream>
using namespace std;

#include <map>
int main()
{
	// Declare a map with string keys and int values
	map<string, int> StudentGrades;

	// Inserting grades for three students
	StudentGrades["Ali"] = 77;
	StudentGrades["Ahmed"] = 85;
	StudentGrades["Fadi"] = 99;

	// Printing all map values
	cout << "\nPrinting all map values..\n\n";

	// Iterating over the map
	for (const auto& pair : StudentGrades) {
		cout << "Student : " << pair.first << " ,Grade = " << pair.second << endl;
	}

	// Finding the grade for a specific student
	string StudentName = "Ahmed";
	if (StudentGrades.find(StudentName) != StudentGrades.end()) {
		cout << StudentName << "'s grade: " << StudentGrades[StudentName] << endl;
	}
	else {
		cout << "Grade Not Found For " << StudentName << endl;
	}
}

