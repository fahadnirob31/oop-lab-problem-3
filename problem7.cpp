#include <bits/stdc++.h>
using namespace std;
class ExamResult
{
private:
    string courseName;
    double marks;
public:
    ExamResult(string course) : courseName(course), marks(0.0) {}

    void setMarks(double m)
    {
        if (m < 0.0 || m > 100.0)
        {
            throw invalid_argument("Marks must be between 0 and 100.");
        }
        marks = m;
    }

    double getMarks() const { return marks; }
    string getCourseName() const { return courseName; }
};

int main()
{
    ExamResult exam("CSE-111 Object-Oriented Programming");

    double inputs[] = {88.5, 105.0, -5.0};
    for (double score : inputs) {
        try {
            exam.setMarks(score);
            cout << exam.getCourseName() << " -> Marks set to: " << exam.getMarks() << "\n";
        } catch (const invalid_argument& e) {
            cout << "Error setting marks (" << score << "): " << e.what() << "\n";
        }
    }

    return 0;
}
