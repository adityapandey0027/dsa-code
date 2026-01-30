#include <iostream>
#include <string>
using namespace std;

class Library {
private:
    string studentName;
    int studentId;
    string bookName;
    string bookAuther;
    string publicationName;
    int bookId;
    int pages;
    int price;

public:
    Library() : studentName(""), studentId(0), bookName(""), bookAuther(""), publicationName(""), bookId(0), pages(0), price(0) {}

    string get_studentName() { return studentName; }
    void set_studentName(string name) { this->studentName = name; }
    void set_studentId(int id) { this->studentId = id; }
    int get_studentId() { return studentId; }

    void modify_detail();
    void display_detail();
    void set_detail();
};

void Library::set_detail() {
    string name;
    int id;

    cout << "Enter your Name: ";
    cin.ignore();
    getline(cin, name);
    set_studentName(name);

    cout << "Enter your ID Number: ";
    cin >> id;
    set_studentId(id);

    cout << "Details Registered Successfully!" << endl;
}

void Library::modify_detail() {
    cout << "Your Current Name: " << get_studentName() << endl;
    string name;

    cout << "Enter your new Name: ";
    cin.ignore();
    getline(cin, name);
    set_studentName(name);

    cout << "Name Updated Successfully!" << endl;
}

void Library::display_detail() {
    cout << "Student Name: " << get_studentName() << endl;
    cout << "Student ID: " << get_studentId() << endl;
}

int main() {
    Library lib[20];
    int check, stu_input = 0, adn_input = 0, count = 0;

    cout << "Welcome to the Wisdom Library" << endl;
    cout << "-----------------------------------------------" << endl;
    cout << "1. Student" << endl;
    cout << "2. Administration" << endl;
    cout << "Enter input: ";
    cin >> check;

    while (true) {
        if (check == 1) { // Student Panel
            cout << "\nWelcome Student to the Wisdom Library" << endl;
            cout << "1. Register Details" << endl;
            cout << "2. Display Details" << endl;
            cout << "3. Modify Details" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter input: ";
            cin >> stu_input;

            if (stu_input == 4) {
                cout << "Thank you, Join us again!" << endl;
                break;
            }

            switch (stu_input) {
                case 1: {
                    lib[count].set_detail();
                    cout << "Your details are registered successfully!" << endl;
                    cout << "Your enrollment number is: " << count << endl;
                    count++;
                    break;
                }
                case 2: {
                    int c;
                    cout << "Enter your enrollment number: ";
                    cin >> c;
                    if (c >= 0 && c < count) {
                        lib[c].display_detail();
                    } else {
                        cout << "Invalid enrollment number!" << endl;
                    }
                    break;
                }
                case 3: {
                    int ca;
                    cout << "Enter your enrollment number: ";
                    cin >> ca;
                    if (ca >= 0 && ca < count) {
                        lib[ca].modify_detail();
                    } else {
                        cout << "Invalid enrollment number!" << endl;
                    }
                    break;
                }
                default:
                    cout << "Invalid Input!" << endl;
                    break;
            }
        } else if (check == 2) { // Administration Panel
            cout << "\nWelcome Administration" << endl;
            cout << "1. Register Student" << endl;
            cout << "2. Delete Student" << endl;
            cout << "3. Exit" << endl;
            cout << "Enter input: ";
            cin >> adn_input;

            if (adn_input == 3) {
                cout << "Thank you, Join us again!" << endl;
                break;
            }

            switch (adn_input) {
                case 1: {
                    lib[count].set_detail();
                    cout << "Student Registered Successfully!" << endl;
                    count++;
                    break;
                }
                case 2: {
                    int del_id;
                    cout << "Enter enrollment number to delete: ";
                    cin >> del_id;
                    if (del_id >= 0 && del_id < count) {
                        lib[del_id] = Library(); // Reset the object
                        cout << "Student Record Deleted Successfully!" << endl;
                    } else {
                        cout << "Invalid enrollment number!" << endl;
                    }
                    break;
                }
                default:
                    cout << "Invalid Input!" << endl;
                    break;
            }
        } else {
            cout << "Invalid Input! Please restart the program." << endl;
            break;
        }
    }

    return 0;
}
