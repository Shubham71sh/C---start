//                 Static Data Member

// #include <iostream>
// #include <string>
// using namespace std;

// class demo{
//     int x,y;
//     static int z;
//     public:
//         void getdata(int a,int b){
//             x = a;
//             y = b;
//             z = z+1;
//         }

//         void putdata(){
//             cout<<"x = "<<x<<"\t y = "<<y<<"\t z="<<z<<endl;;
//         }
// };

// int demo::z;

// int main(){
//     demo aa,bb;
//     aa.getdata(4,6);
//     bb.getdata(5,5);
//     aa.putdata();
//     bb.putdata();
//     return 0;
// }



//                                   Static member function

// #include <iostream>
// #include <string>
// using namespace std;

// class demo{
//     int x;
//     static int y;
//     public:
//     void getdata(int a){
//         x=a;
//         y=y+1;
//     }
//     void putdata(){
//         cout<<"\n x="<<x <<"\ty="<<y;
//     }

//     static void abc(){
//         cout<<"\ty="<<y;
//     }
// };

// int demo::y;

// int main(){
//     demo aa;
//     aa.getdata(8);
//     aa.putdata();
//     demo::abc();
//     return 0;
// }
  

            //  Friend class

// #include <iostream>
// using namespace std;

// class A {
// private:
//     int secret = 5;  // Private data
// public:
//     friend class B;  // ClassB can access private data
// };

// class B {
// public:
//     void showSecret(A &a) {
//         cout << "Secret is: " << a.secret << endl;  // Access private data
//     }
// };

// int main() {
//     A a;
//     B b;

//     b.showSecret(a);  // Show secret of ClassA

//     return 0;
// }

//             Friend function

// #include <iostream>
// using namespace std;

// class hello {
// private:
//     int num = 7;
// public:
//     friend void show(hello &obj);  // Friend function
// };

// void show(hello &obj) {
//     cout << "Number is: " << obj.num << endl;  // Access private member
// }

// int main() {
//     hello obj;
//     show(obj);  // Call friend function
//     return 0;
// }
