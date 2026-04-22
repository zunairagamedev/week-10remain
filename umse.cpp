#include<iostream>
using namespace std;

const intMAX = 100;

bool login();
void menue();
void addStudent(string names[], intages[],int&count);
void view Students(string names[],int ages[],int count);
void addCourse(string courses[],int &coursecount);

int main()
{
    if(!logic())
    return 0;

    string studentNames[MAX];
    int sudentAges[MAX];
    string course[MAX];
    
    int studentCount = 0;
    int courseCount = 0;
    int choice;

    while(true)
    {
        menue()
        cin >> choice;

        if(choice == 1)
        {
            addStudent(studentNames,studentAges,studentCount);
        }
        else if(choice == 2)
        {
            viewStudents(studentNames,studentAges,studentCount);

        }
        else if (choice == 3)
        {
            addCourse(courses, courseCount);
        }
        else if (choice == 4)
        {
            cout << "Program Exit" <<endl;
            return 0;
        }
        else {
            cout << "Invalied Choice "  << endl;
        }
    
    }



}

Login Function
bool login ()
{
    string username,password;

    for (int i = 1; i <= 3; i++)
    {
        cout << "Enter Username:  ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        if(username == "admin" && password == "123")
        {
            cout << "Login Successful" <<endl;
            return true;
        }
        else
        {
            cout << "Wrong Login" <<endl;
        }
    }
    cout << "Too many attempts. Program End." <<endl;
    return false;
}
    //Menue Function 
    void menue()
        {
            cout << "\n----University Managment system----" <<endl;
            cout << "1.Add Student " << endl;
            cout << "2. view Students " << endl;
            cout <<"3.Add course" <<endl;
            cout << "4. Exit" <<endl;
            cout << "Enter choice:  ";
        }
            //Add student 
            void add students(string names[],int ages[],int &count)
            {
                if (count >= MAX)
                {
                    cout << "Storage Full!" <<endl;
                    return;
                }
                cout << "Enter Student Name: ";
                cin >> names[count];
                cout << "Enter Student Age:  ";
                cin >> age[count];

                count++;

                cout << "  Student Added Successfully " <<endl;
            }
            //view students
            void viewStudents(string names[],int ages[], int count[])
            {
                cout  << "No Student Record found" <<endl;
                return;
            

                cout << "\n---Student List---" <<endl;

                for (int i = 0; i < count; i++)
                     {
                    cout << "Student " << i+1 <<endl;
                    cout << "Name: " <<names[i] << endl;
                    cout << "Age: "<< age[i] <<endl;
                    cout << "---------------------" <<endl;
            }
        }
        // Add course
        void addCourse(string courses[],int &course Countent)
        {
            if(course Count >= MAX)
            {
                cout << "Course Storage Full!" <<endl;
                return;
            }
            cout << "Enter Coursre Name: ";
            cin >> course[courseCount];

            courseCount++;
            cout << "course Added Successfully" << endl;
        }