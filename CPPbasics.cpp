// #include <iostream>
#include <bits/stdc++.h>
using namespace std;

// int main() { 
//   int x;
//   cin>> x;
//   cout<< "Hey: " << x;
  
// }
// -------------------------------
// int main() {
//   int x, y;
//   cin >> x >> y;
//   cout << "value of x is: "<< x << " and y is: "<< y;
//   return 0;

// }
// -------------------------------

// int main(){
//   // int
//   int x = 10;
//   // long
//   long x = 15;
//   cin >> x;
//   // long long
//   long long x = 150000000000;

//   // float, double 
//   float x = 2.65;
//   float y = 5;
//   double z = 5.4966;
//   cout << "value of y: " << y;

//   return 0;

// }

//-----------------------------------

// int main() {
//   string s1, s2;
//   cin >> s1 >> s2;
//   cout << s1 << " " << s2;
//   return 0;
//   //this will take only one word without space as a single string, and after a space next string is consisdered as s2 
// }

//-----------------------------------

// getline
// int main() {
//   string str;
//   getline(cin, str);
//   cout << str;
//   return 0;
// string is stored in double quotes

// }

//-----------------------------------

//char
// int main(){
//   char ch = 'g';
//   cout << ch;
//   return 0;
//   // we use single quotes to declare characters(char)
// }

// ----------------------------------

//practice (if and else)

// write a program that takes an input of age and prints if you are adult or not
// >= 18, yes
// <= 18, no

// int main() {
//   int age;
//   cin >> age;
//   if (age >= 18)
//   {
//     cout << "you are an adult..";
//   }
//   else
//   {
//     cout << "you are not an adult..";
//   }
//   return 0;

// }


//nest if else
// int main(){
//   int age;
//   cin >> age;
//   if(age < 18){
//     cout << "eligible for job.";
//   }
//   else if (age <= 57){
//     cout << "eligible for job.";
//     if (age >= 55){
//       cout << "but retirement soon.";
//     }
//   }
//   else{
//     cout << "retirement time.";
//   }
//   return 0;
// }

//-----------------------------------

// switch-case

// int main(){
//   int day;
//   cin>> day;
//   switch(day) {
//     case 1:
//        cout << "Monday.";
//        break;
//     case 2:
//       cout << "tuesday";
//       break;
//     case 3:
//       cout << "wednesday";
//       break;
//     default:
//       cout<< "invalid";
//   }
//   cout << "check";
//   return 0; 
//   // if we do not use break statement then it will print
//   // everything after the true case thats why we use break to break the condidtion when true appears
// }

//---------Basics of Arrays----------

// int main(){
//   //1D array
//   int arr[5];
//   cin >> arr[0] >> arr[1] >> arr[2] >> arr[3] >> arr[4];

//   // arr[3] += 10; // add itself with 10
//   arr[3] = 16; //replaces its value
//   cout << arr[3];
//   //arrays are stored int he memory of our cpu and we do not know the 
//   // location of the 0th position but afte it we know the rest of the position cuz after 0th all the
//   // other are stored in consecutive memory location after 0th one.
//   return 0;
// }

// 2D-Array

// int main(){
//   int arr[3][5];// [row][column]

//   arr[1][3] =76;
//   cout << arr[1][3];
//   return 0;

// }

// for strings

// int main(){
//   string s = "Striver";
//   int len = s.size();
//   s[len-1] = 'z';
//   cout << s[len - 1]<< endl;
//   cout << s;
//   return 0;

// }