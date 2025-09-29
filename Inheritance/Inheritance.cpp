//               Inheritance

// #include <iostream>
// using namespace std;

// class Father{
//     protected:
//     string surname="Mishra";
// };

// class son1:Father{
//     string name="Ankush";
//     public:
//     void shoe(){
//         cout<< name<<" "<<surname<<endl;
//     }
// };

// class son2:Father{
//     string name="Abhinav";
//     public:
//     void sped(){
//         cout<<name <<" "<<surname<<endl;
//     }
// };

// int main(){
//     son1 s1;
//     son2 s2;
//     s1.shoe();
//     s2.sped();

//     return 0;
// }

//                              Single Inheritance
// #include <iostream>
// using namespace std;
// class A{
//     public:
//     void display(){
//         cout<<"it is a base class"<<endl;
//     }
// };

// class B:public A{
//     public:
//     void show(){
//         cout<<"it is a derive class"<<endl;
//     }
// };

// int main()
// {
//     B ob;
//     ob.display();
//     ob.show();
//     return 0;
// }

//                         Multi-level Inheritance

// #include <iostream>
// using namespace std;
// class Company{
//     public:
//     void display(){
//         cout<<"it is a car company"<<endl;
//     }
// };

// class employee1 :public Company{
//     public:
//     void show(){
//         cout<<"this is 1st employee"<<endl;
//     }
// };

// class employee2 : public employee1{
//     public:
//     void get(){
//         cout<<"this is 2nd employee"<<endl;
//     }
// };

// int main()
// {
//     employee2 em;
//     em.display();
//     em.show();
//     em.get();
//     return 0;
// }


//                         multiple Inheritance
// #include <iostream>
// using namespace std;

// class car{
//     public:
//     void display(){
//         cout<<"new car"<<endl;
//     }
// };

// class book{
//     public:
//     void get(){
//         cout<<"new book"<<endl;
//     }
// };

// class copy{
//     public:
//     void show(){
//         cout<<"new copy"<<endl;
//     }
// };


// class stationary:public car, public book, public copy{
//     public:
//     void all(){
//         cout<<"Here u got all these"<<endl;
//     }
// };

// int main(){
//     stationary s;
//     s.display();
//     s.get();
//     s.show();
//     s.all();
//     return 0;
// }


//                 Hierarchical Inheritance
// #include <iostream>
// using namespace std;

// class fruit{
//     public:
//     void get(){
//         cout<<"List of fruits"<<endl;
//     }
// };

// class apple : public fruit{
//     public:
//     void app(){
//         cout<<"apple"<<endl;
//     }
// };

// class mango : public fruit{
//     public:
//     void display(){
//         cout<<"mango"<<endl;
//     }
// };

// class banana : public fruit{
//     public:
//     void show(){
//         cout<<"Banana"<<endl;
//     }
// };

// int main(){
//     apple a;
//     mango m;
//     banana b;

//     a.get();
//     a.app();

//     m.get();
//     m.display();

//     b.get();
//     b.show();

//     return 0;
// }


//                    Hybrid Inheritance                   

// #include <iostream>
// using namespace std;

// class school{
//     public:
//     void showschool(){
//         cout<<"Our School"<<endl;
//     }
// };

// class student{
//     public:
//     void showstudent(){
//         cout<<"student of the school"<<endl;
//     }
// };

// class science:public school, public student{
//     public:
//     void sci(){
//         cout<<"Science stream"<<endl;
//     }
// };

// class commerce:public school, public student{
//     public:
//     void comm(){
//         cout<<"Commerce stream"<<endl;
//     }
// };

// class arts:public school{
//     public:
//     void art(){
//         cout<<"Arts stream"<<endl;
//     }
// };

// int main(){
//     science s;
//     commerce c;
//     arts a;

//     cout<<"==Science=="<<endl;
//     s.showschool();
//     s.showstudent();
//     s.sci();

//     cout<<"==Commerce=="<<endl;
//     c.showschool();
//     c.showstudent();
//     c.comm();

//     cout<<"==Arts=="<<endl;
//     a.showschool();
//     a.art();

//     return 0;
// }