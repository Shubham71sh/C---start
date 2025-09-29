//           Constructor Overloading -> Example of polymorphism

// #include <iostream>
// #include <string>
// using namespace std;

// class student{

// public:
//     string name;
//     void show(){
//         cout<<"non-parametrized"<<endl;
//     }

//     void show(string name){
//         cout<<"parametrized"<<endl;
//     }
// };

// int main(){
//     student s1;
//     s1.show("karan");
//     return 0;
// }


//               Function Overloading

// #include <iostream>
// using namespace std;

// class Print{
// public:
//     void display(int x){
//         cout<<"int :"<< x <<endl;
//     }

//     void display(char ch){
//         cout<<"char :"<<ch<<endl;
//     }
// };

// int main(){
//     Print p1;
//     p1.display('f');

//     return 0;
// }

//                         Operator Overloading

// #include <iostream>
// #include<string>
// using namespace std;

// class demo{
//     int a;
//     public:
//     void getdata(){
//         cout<<"enter a number"<<endl;
//         cin>>a;
//     }

//     void putdata(){
//         cout<<"value = "<<a<<endl;
//     }

//     demo operator *(demo bb){
//         demo cc;
//         cc.a = a * bb.a;
//         return cc;
//     }
// };

// int main(){
//     demo aa,bb,cc;
//     aa.getdata();
//     bb.getdata();
//     cc = aa*bb;
//     aa.putdata();
//     bb.putdata();
//     cc.putdata();
//     return 0;
// }


//                                Run time polymorphism

//                     Function overriding
// #include <iostream>
// using namespace std;
// class parent{
// public:
//     void getInfo(){
//         cout<<"Parent class"<<endl;
//     }
// };

// class child:public parent{
// public:
//     void getInfo(){
//         cout<<"Child class"<<endl;
//     }
// };

// int main(){
//     parent p1;
//     p1.getInfo();
//     return 0;
// }

//                   Virtual  Function (a special keyword)

// #include <iostream>
// using namespace std;
// class parent{
// public:
//     void getInfo(){
//         cout<<"Parent class"<<endl;
//     }
//     virtual void hello(){
//         cout<<"hello parent class"<<endl;
//     }
// };

// class child: public parent{
// public:
//     void getInfo(){
//         cout<<"Child class"<<endl;
//     }
//     void hello(){
//         cout<<"hello child class"<<endl;
//     }
// };

// int main(){
//     parent p1;
//     p1.hello();
//     return 0;
// }



//                            Abstraction

// #include <iostream>
// #include <string>
// using namespace std;

// class Shape{
//     virtual void draw()=0;
// };

// class circle: public Shape{
// public:
//     void draw(){
//         cout<<"drawing a circle"<<endl;
//     }
// };

// int main(){
//     circle c1;
//     c1.draw();
//     return 0;
// }