#include <iostream>
using namespace std;
class Student
{
private:
    int id;
    float score;

public:
    void set_info(int i, float s)
    {
        id = i;
        score = s;
    }
    float get_score() const { return score; }
    int get_id() const { return id; }
};
void max(Student* arr, int n)
{
    float max_score = arr[0].get_score();
    int max_id = arr[0].get_id();

    for (int i = 1; i < n; i++)
    {
        if (arr[i].get_score() > max_score)
        {
            max_score = arr[i].get_score();
            max_id = arr[i].get_id();
        }
    }

    cout << "最高分学生的学号是：" << max_id << endl;
    cout << "成绩是：" << max_score << endl;
}

int main()
{
    Student students[5];
    for (int i = 0; i < 5; i++)
    {
        int id;
        float score;
        cout << "请输入第" << i + 1 << "个学生的学号和成绩：";
        cin >> id >> score;
        students[i].set_info(id, score);
    }
    max(students, 5);
    return 0;
}