#include<iostream>
#include<string>
using namespace std;
class Library{
    private:
        string studentName;
        int studentId;
        string gmail;
        string address;
      
    public:
    Library(){
        studentName = "";
        studentId =0;
        gmail = "";
        address = "";
    }
    string get_studentName(){
        return studentName;
    }
    void set_studentName(string name){
        this->studentName = name;
    }
    void set_studentId(int id){
        this->studentId = id;
    }
    int get_studentId(){
        return studentId;
    }
    string get_gmail(){
        return gmail;
    } 
    void set_gmail(string gmail){
        this->gmail = gmail;
    }
    string get_address(){
        return address;
    } 
    void set_address(string add){
        this->address = add;
    }
    void modify_detail();
    void display_detail();
    void set_detail();
};
void Library :: set_detail(){
    string name,gmail, address;
    int id;
    cout<<"Enter your Name : ";
    cin.ignore();
    getline(cin, name);
    set_studentName(name);
    cout<<"Enter your id Number : ";
    cin>>id;
    set_studentId(id);
    cout<<"Enter your email : ";
    cin.ignore();
    getline(cin, gmail);
    set_gmail(gmail);
    cout<<"Enter your address : ";
    cin.ignore();
    getline(cin, address);
    set_address(address);

    cout << "Details Registered Successfully!" << endl;
}

void Library :: modify_detail(){
    cout<<"Your Current Name : "<<get_studentName()<<endl;
    cout<<"Your Current email : "<<get_gmail()<<endl;
    cout<<"Your Current Address : "<<get_address()<<endl;
    string name;
    cout<<"Enter your new Name : ";
    cin.ignore();
    getline(cin, name);
    set_studentName(name);
    cout<<"Enter your new email : ";
    cin.ignore();
    getline(cin, gmail);
    set_gmail(gmail);
    cout<<"Enter your new address : ";
    cin.ignore();
    getline(cin, address);
    set_address(address);
    
    cout << "Details Updated Successfully!\n" << endl;
    cout<<"Your updated details "<<endl;
    display_detail();

}
void Library :: display_detail(){
    cout<<"Student Name : "<<get_studentName()<<endl;
    cout<<"Student Id : "<<get_studentId()<<endl;
    cout<<"Student email : "<<get_gmail()<<endl;
    cout<<"Student Address : "<<get_address()<<endl;
}

int main(){
    Library lib[20];
    int check;
    int count =10;
    int stu_input = 0;
    int adn_input = 0;

    cout<<"Welcome to the Wisdom Library"<<endl;
    cout<<"------------------------------------------"<<endl;
    cout<<"1. Student"<<endl;
    cout<<"2. Admistration"<<endl;
    cout<<"Enter input : ";
    cin>>check;

    while(true){
        if(check == 1){// student panel
            cout<<"Welcome Student to the Wishdom Library"<<endl;
            cout<<"1. Register Details"<<endl;
            cout<<"2. Display Details"<<endl;
            cout<<"3. Modified Details"<<endl;
            cout<<"4. To Exit"<<endl;
            cout<<"Enter input : "; 
            cin>>stu_input;
            
            
            if (stu_input == 4) {
                cout << "Thank you, Join us again!" << endl;
                break;
            }
                   
            switch (stu_input){
                case 1: {
                        lib[count].set_detail();
            
                        cout<<"your enrollment number is : "<<count<<endl;
                        count++;
                    break;
                }
                        case 2: 
                    int c;
                    cout<<"Enter your erollment : ";
                    cin>>c;
                    if(c >= 0 && c < count){
                                lib[c].display_detail();
                    } else{
                        cout<<"Invalid enrollment number! "<<endl;
                    }
                    break;
                case 3: 
                    int ca;
                    cout<<"Enter your erollment : ";
                    cin>>ca;
                    if(ca >= 0 && ca <count){
                        lib[ca].modify_detail();
                    } else {
                        cout<<"Invalid enrollment number"<<endl;
                    }
                    break;
                default:
                    cout<<"Invalid Input"<<endl;
                    break;
            }
            
        }
        else if(check == 2){// Admistration panel{
            cout<<"Welcome Admistration "<<endl;
            cout<<"1. Register student"<<endl;
            cout<<"2. Delete student "<<endl;
            cout<<"3. Exit"<<endl;
            cout<<"Enter input : ";
            cin>>adn_input;

            if(stu_input == 4 || adn_input == 3){
                cout<<"Thankyou, Join us again"<<endl;
                return 0;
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
        } 
        else{
            cout << "Invalid Input! Please restart the program." << endl;
            break;
        }
    } 

    return 0; 

}       
       