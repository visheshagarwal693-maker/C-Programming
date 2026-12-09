// #include<iostream>
// using namespace std;

// class Engineer{
//     public:
//     string specilization;
//     void work(){
//         cout<<"I have specilization in "<<specilization<<endl;
//     }
// };

// class Youtuber{
//     public:
//     int subscribers;

//     void contentcreator(){
//         cout<<"I have a subscribers base of "<<subscribers<<endl;
//     }
// };

// class CodeTeacher : public Engineer , public Youtuber{
//     public : 
//     string name;

//     CodeTeacher(string specilization, int subscribers,string name){
//         this->specilization = specilization;
//         this->subscribers = subscribers;
//         this->name = name;
//     }

//     void display(){
//         cout<<"My name is "<<name<<endl;
//         work();
//         contentcreator();
//     }
// };

// int main(){
//     CodeTeacher A1("ECE", 100, "Vishesh");
//     A1.display();
// }

//Constructor call

#include<iostream>
using namespace std;

class Engineer{
    public:
    string specilization;

    Engineer(){
        cout<<"Hello Engineer\n";
    }
    void work(){
        cout<<"I have specilization in "<<specilization<<endl;
    }
};

class Youtuber{
    public:
    int subscribers;

    Youtuber(){
        cout<<"Hello Youtuber\n";
    }

    void contentcreator(){
        cout<<"I have a subscribers base of "<<subscribers<<endl;
    }
};

class CodeTeacher : public Engineer , public Youtuber{
    public : 
    string name;
    CodeTeacher(){
        cout<<"Hello CodeTeacher\n";
    }

    CodeTeacher(string specilization, int subscribers,string name){
        this->specilization = specilization;
        this->subscribers = subscribers;
        this->name = name;
    }

    void display(){
        cout<<"My name is "<<name<<endl;
        work();
        contentcreator();
    }
};

int main(){
    CodeTeacher A1;
}