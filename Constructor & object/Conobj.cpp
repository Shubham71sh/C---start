
//                        Class & Object

// #include <iostream>
// using namespace std;

// class Teacher {
// private:
//     double salary;

// public:
//     string name;
//     string dept;
//     string subject;

//     void changedept(string newDept){
//         dept = newDept;
//     }

//     // Setter
//     void setSalary(double s) {
//         salary = s;
//     }

//     // getter
//     double getSalary() {
//         return salary;
//     }
// };

// int main() {
//     Teacher t1;
//     t1.name = "kapil";
//     t1.dept = "Mechanical";
//     t1.subject = "ED";
//     t1.setSalary(25000);

//     cout << t1.name <<endl;
//     cout << t1.dept <<endl;
//     cout << t1.subject <<endl;
//     cout << t1.getSalary() <<endl;
//     return 0;

// }


//                            Encapsulation

// #include <iostream>
// using namespace std;

// class account {
// private:
//     string password;
//     double balance;
// public:
//     string accountID;
//     string username;

//     // setter
//     void setBalance(double b){
//         balance = b;
//     }

//     // getter
//     double getBalance(){
//         return balance;
//     }


//     void setPassword(string p){
//         password = p;
//     }

//     string getPassword(){
//         return password;
//     }
// };

// int main(){
//     account a1;
//     a1.accountID = "1";
//     a1.username="Bhavan";
//     a1.setBalance(300000);
//     a1.setPassword("ad@18473");


//     cout << a1.accountID <<endl;
//     cout << a1.username <<endl;
//     cout << a1.getBalance() <<endl;
//     cout << a1.getPassword() <<endl;
//     return 0;
// }


//                              Constructor

// #include <iostream>
// using namespace std;

// class Teacher {
// private:
//     double salary;

// public:
//     Teacher(){
//         dept = "DCA";
//     }

//     string name;
//     string dept;
//     string subject;

//     void changeDept(string newDept){
//         dept = newDept;
//     }

//     // setter
//     void setSalary(double s){
//         salary = s;
//     }

//     // getter
//     double getSalary(){
//         return salary;
//     }
// };

// int main(){
//     Teacher t1;
//     t1.name ="Karan";
//     t1.subject ="DE";

//     cout << t1.name <<endl;
//     cout << t1.dept <<endl;

//     return 0;
// }


//                                  parametrized constructor


// #include <iostream>
// #include <string>
// using namespace std;

// class Teacher{
// private:
//     double salary;

// public:
//     Teacher() {           // non-parametrized constructor
//         dept = "DCA";
//     }

//     //      Parametrized constructor
//     Teacher(string n, string s, string d, double sal){
//         name = n;
//         subject = s;
//         dept = d;
//         salary = sal;
//     }
    
//     string name;
//     string subject;
//     string dept;

//     void changeDept(string newDept){
//         dept = newDept;
//     }

//     void getInfo(){
//         cout << "name:" << name <<endl;
//         cout << "subject:" << subject <<endl;
//         cout << "department:" << dept <<endl;
//         cout << "salary:" << salary <<endl;
//     }
// };

// int main(){
//     Teacher t1("Kairav", "OOPS", "CSE", 30000);
//     t1.getInfo();
//     return 0;
// }


//                  This Pointer

// #include <iostream>
// #include <string>
// using namespace std;

// class Teacher{
// private:
//     double salary;

// public:
//     string name;
//     string subject;
//     string dept;

//     Teacher() {           // non-parametrized constructor
//         dept = "DCA";
//     }

//     //      Parametrized constructor
//     Teacher(string name, string subject, string dept, double salary){
       
//     //    this pointer 
//         this->name = name;
//         this->subject = subject;
//         this->dept = dept;
//         this->salary = salary;
//     }

//     void changeDept(string newDept){
//         dept = newDept;
//     }

//     void getInfo(){
//         cout << "name:" << name <<endl;
//         cout << "subject:" << subject <<endl;
//         cout << "department:" << dept <<endl;
//         cout << "salary:" << salary <<endl;
//     }
// };

// int main(){
//     Teacher t1("Kairav", "OOPS", "CSE", 30000);
//     t1.getInfo();
//     return 0;
// }




//               COPY Constructor

// #include <iostream>
// #include <string>
// using namespace std;

// class Teacher{
// private:
//     double salary;

// public:
//     string name;
//     string subject;
//     string dept;

//     //      Parametrized constructor
//     Teacher(string name, string subject, string dept, double salary){
       
//     //    this pointer 
//         this->name = name;
//         this->subject = subject;
//         this->dept = dept;
//         this->salary = salary;
//     }

//     //     copy constructor

//     Teacher(Teacher &orgobj){
//         cout<<"i am a custom copy constructor..\n";
//         this->name=orgobj.name;
//         this->subject=orgobj.subject;
//         this->dept=orgobj.dept;
//         this->salary=orgobj.salary;
//     }

//     void changeDept(string newDept){
//         dept = newDept;
//     }

//     void getInfo(){
//         cout << "name:" << name <<endl;
//         cout << "department:" << dept <<endl;    
//         cout << "salary:" << salary <<endl;
//         cout << "subject:" << subject <<endl;
//     }
// };

// int main(){
//     Teacher t1("Kairav", "OOPS", "CSE", 30000);
    
//     Teacher t2(t1);
//     t2.getInfo();
//     return 0;
// }