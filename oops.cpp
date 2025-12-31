#include<iostream>
#include<string>
using namespace std;

class student{
public:
    string name;
    string gender;
    int age;
    string course;
    long long enroll;
    int semester;

    void displayinfo(){
        cout<<"name: "<<name<<endl;
        cout<<"gender: "<<gender<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"course: "<<course<<endl;
        cout<<"enrollment number: "<<enroll<<endl;
        cout<<"semester: "<<semester<<endl;
    }

    void change_course(string new_course){
        course = new_course;
    }

    void increment_semester(){
        semester = semester + 1;
    }
};

int main(){
    int n;
    cout<<"enter no of entries: ";
    cin>>n;

    student s1[100];

    for(int i=0;i<n;i++){
        cout<<"enter details of student "<<i+1<<endl;

        cin.ignore();
        cout<<"enter name: ";
        getline(cin, s1[i].name);

        cout<<"enter gender: ";
        getline(cin, s1[i].gender);

        cout<<"enter age: ";
        cin>>s1[i].age;

        cin.ignore();
        cout<<"enter course: ";
        getline(cin, s1[i].course);

        cout<<"enter enrollment number: ";
        cin>>s1[i].enroll;

        cout<<"enter semester: ";
        cin>>s1[i].semester;

        cout<<endl;
    }

    string ans;
    int ch;

    do{
        cout<<"1 display info"<<endl;
        cout<<"2 change course"<<endl;
        cout<<"3 increment semester"<<endl;
        cin>>ch;

        if(ch == 1){
            long long enroll_no;
            cout<<"enter enrollment number: ";
            cin>>enroll_no;

            bool found = false;
            for(int i=0;i<n;i++){
                if(s1[i].enroll == enroll_no){
                    s1[i].displayinfo();
                    found = true;
                }
            }
            if(!found){
                cout<<"student not found"<<endl;
            }
        }

        else if(ch == 2){
            long long enroll_no;
            string new_course;

            cout<<"enter enrollment number: ";
            cin>>enroll_no;

            cin.ignore();
            cout<<"enter new course: ";
            getline(cin, new_course);

            bool found = false;
            for(int i=0;i<n;i++){
                if(s1[i].enroll == enroll_no){
                    s1[i].change_course(new_course);
                    found = true;
                }
            }
            if(!found){
                cout<<"student not found"<<endl;
            }
        }

        else if(ch == 3){
            long long enroll_no;
            cout<<"enter enrollment number: ";
            cin>>enroll_no;

            bool found = false;
            for(int i=0;i<n;i++){
                if(s1[i].enroll == enroll_no){
                    s1[i].increment_semester();
                    found = true;
                }
            }
            if(!found){
                cout<<"student not found"<<endl;
            }
        }

        else{
            cout<<"invalid choice"<<endl;
        }

        cout<<"do you want to continue yes or no: ";
        cin>>ans;

    }while(ans == "yes");
    cout<<" "<<endl;
    cout<<" "<<endl;
    cout<<"thankyou for using student info programme"<<endl;
    

    return 0;
}
