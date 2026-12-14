
#include <iostream>
#include <cmath>





using namespace std;
int main()
{
    /*
    string Name  ;
    string City ;
    string  Country ;
    int  Age;
    int MonthlySalary ;
    int YearlySalary ;
    char Gender ;
    bool Married ;
    cout << "______________________\n";
    cout << "please enter is name" << endl;
    cin >> Name;
    cout << "please enter is age" << endl;
    cin >> Age;
    cout << "please enter is City" << endl;
    cin >> City;
    cout << "please enter is country" << endl;
    cin >> Country;
    cout << "please enter is MonthlySalary" << endl;
    cin >> MonthlySalary;
    cout << "please enter is YearlySalary" << endl;
    cin >> YearlySalary;
    cout << "please enter is Gender" << endl;
    cin >> Gender;
    cout << "please enter is Married" << endl;
    cin >> Married;
    cout << "Married:" << Married << endl;
    cout << "______________________\n";

    cout << "Name:." << Name << endl;
    cout << "Age:" << Age << "Years" << endl;
    cout << "City:" << City << endl;
    cout << "Country:" << Country << endl;
    cout << "MonthlySalary:" << MonthlySalary << endl;
    cout << "YearlySalary:" << YearlySalary << endl;
    cout << "Gender:" << Gender << endl;
    cout << "Married:" << Married << endl;

    cout << "___________________\n";
    
    int x ;
    int y ;
    int z ;
    cout <<" enter   the first number x\n";
    cin >> x;
    cout << "enter the second number y\n";
    cin >> y;
    cout << "enter the thrid number z\n";
    cin >> z;

    int sum = x + y + z;

    cout << "Total= " << sum << endl;
    */ 





    // برنامج تحكيلو قديه عمرك  ويضيف 5 سنين على عمرك //
    /*
    int Age;
    cout << "please enter a new age\n";
    cin >> Age;

   int After_age = Age + 5;
   cout << "After 5 years you will be : " << After_age << " years old.\n";
   */


    /*
    cout<<"size bool: "<<sizeof(bool)<<"\n";
    cout << "size int: " << sizeof(int) << "\n";
    cout << "size float:" << sizeof(float) << "\n";
    cout << "size double: " << sizeof(double) << "\n";
    */


    /*int A = 10, B = 20;
    cout << "A+B=" << A + B << "\n";
    cout << "A-B=" << A - B << "\n";
    cout << "A*B=" << A * B << "\n";
    cout << "A/B=" << A / B << "\n";
    cout << "A%B=" << A % B << "\n";*/




    /* 
    int A, B;
    cout << "please enter the first Number A? \n";
    cin >> A;
    cout << "please enter the first Number B? \n";
    cin >> B;
    int sum = A + B;
    int proposal = A - B;
    int beating = A * B;
    int Division = A / B;
    int mod = A % B;


    cout << A << "+" << B <<"=" << sum << "\n";
    cout << A << "-" << B <<"="<<proposal << "\n";
    cout << A << "*" << B <<"="<<beating << "\n";
    cout << A << "/" << B <<"="<<Division << "\n";
    cout << A << "%" << B <<"="<<mod << "\n";
    */



/*
 //A++ and ++A تعليم الفرق بين _______________________
int A = 10;
int B = A++; // B will take the old value of A, then A will increase by 1

cout << "B = " << B << endl;
cout << "B = " << A << endl;

B = ++A; // A will increase by 1, then B will take the new value
cout << "B = " << B << endl;
cout << "A = " << A << endl;
*/



//الاختصارات Assignment operators 
/*
int A = 10, B = 20;

A += B; // A = A + B
cout << "A = " << A << endl;

A -= B; // A = A - B
cout << "A = " << A << endl;

A *= B; // A = A * B
cout << "A = " << A << endl;

A /= B; // A = A / B
cout << "A = " << A << endl;

A %= B; // A = A % B
cout << "A = " << A << endl;
*/

// المقارنة (true 1 , false 0 , == , != , > , < , >=  , <=)

/*int A = 77, B = 77;

cout << (A == B) << endl;
cout << (A != B) << endl;
cout << (A > B) << endl;
cout << (A < B) << endl;
cout << (A >= B) << endl;
cout << (A <= B) << endl;
*/
/*
int A , B;

cout << "please enter the first number A ?" << endl;
cin >> A;
cout << "please enter the first number B ?"<<endl;
cin >> B;
int result1 = A==B;
int result2 = A != B;
int result3 = A > B;
int result4 = A < B;
int result5 = A >= B;
int result6 = A <= B;

cout << A << "=" << B << "is"<<result1<<"\n";
cout << A << "!=" << B << "is" << result2 << "\n";
cout << A << ">" << B << "is" << result3 << "\n";
cout << A << "<" << B << "is" << result4 << "\n";
cout << A << ">=" << B << "is" << result5 << "\n";
cout << A << "<=" << B << "is" << result6 << "\n";
*/

//Logical operators
/*
bool A = 1, B = 0;

cout << (A && B) << endl;
cout << (A || B) << endl;
cout << !A << endl;
cout << !B << endl;
cout << !(A && B) << endl;
cout << !(A || B) << endl;
*/

/*
bool Result;

// NOT(5 > 6 OR 7=7) AND NOT (1 Or false)

Result = !(5 > 6 || 7 == 7) && !(1 || 0);

cout << Result << endl;
*/



/*
// العمود الأول
cout << (12 >= 12) << endl;          // 1
cout << (12 > 7) << endl;            // 1
cout << (8 < 6) << endl;             // 0
cout << (8 == 8) << endl;            // 1
cout << (12 <= 12) << endl;          // 1
cout << (7 == 5) << endl;            // 0

cout << "-------------------" << endl;

// العمود الثاني
cout << !(12 >= 12) << endl;         // 0
cout << !(12 < 7) << endl;           // 1
cout << !(8 < 6) << endl;            // 1
cout << !(8 == 8) << endl;           // 0
cout << !(12 <= 12) << endl;         // 0
cout << !(7 == 5) << endl;           // 1

cout << "-------------------" << endl;

// العمود الثالث
cout << (1 && 1) << endl;            // 1
cout << (true && 0) << endl;         // 0
cout << (0 || 1) << endl;            // 1
cout << (0 || 0) << endl;            // 0
cout << !0 << endl;                  // 1
cout << !(1 || 0) << endl;           // 0

cout << "-------------------" << endl;

// العمود الرابع
cout << ((7 == 7) && (7 > 5)) << endl;   // 1
cout << ((7 == 7) && (7 < 5)) << endl;   // 0
cout << ((7 == 7) || (7 < 5)) << endl;   // 1
cout << ((7 < 7) || (7 > 5)) << endl;    // 1
cout << (!(7 == 7) && (7 > 5)) << endl;  // 0
cout << ((7 == 7) && !(7 < 5)) << endl;  // 1

cout << ((5 > 6 && 7 == 7) || (1 || 0)) << endl;                       // 1
    cout << (!(5 > 6 && 7 == 7) || (1 || 0)) << endl;                      // 1
    cout << (!(5 > 6 && 7 == 7) || !(1 || 0)) << endl;                     // 1
    cout << (!(5 > 6 || 7 == 7) && !(1 || 0)) << endl;                     // 0
    cout << (((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && true) << endl;    // 0
    cout << (((5 > 6 && !(7 <= 8)) && (8 > 1 || 4 <= 3)) || true) << endl; // 1

    cout << ((5 > 6 && 7 == 7) || (1 || 0)) << endl;                       // 1
    cout << (!(5 > 6 && 7 == 7) || (1 || 0)) << endl;                      // 1
    cout << (!(5 > 6 && 7 == 7) || !(1 || 0)) << endl;                     // 1
    cout << (!(5 > 6 || 7 == 7) && !(1 || 0)) << endl;                     // 0
    cout << (((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && true) << endl;    // 0
    cout << (((5 > 6 && !(7 <= 8)) && (8 > 1 || 4 <= 3)) || true) << endl; // 1

    */


// Math Function 26  الدرس 
 //sqrt الجذر
//round تقريب لاقرب عدد صحيح 

/*cout << "Round value of 2.4 : " << round(2.4) << endl; // gives 2
cout << "Round value of 2.5 : " << round(2.5) << endl; // gives 3
cout << "Round value of 2.6 : " << round(2.7) << endl; // gives 3

cout << "Square root value of 50 : " << sqrt(50) << endl; // gives 7.07107...
cout << "Round value of sqrt(50) : " << round(sqrt(50)) << endl; // gives 7 (مقطوع في الصورة عند 3)
cout << round(2.4) + round(5.6) << endl;
cout << round(2.4) /2 << endl;
cout << round(2.4) + 8 << endl;
*/
// pow=power function القوة 

/*int x = 2;
int y = 4;
cout << pow(2,4) <<endl;
cout << pow(4, 2) << endl;

//Example
cout << "Power value: x^y = (2^4) : " << pow(x, y) << endl; //gives 16
cout << "Power value: x^y = (4^3) : " << pow(4, 3) << endl; //gives 64

// x=x*x   ==   x=pow(x,2) 
*/



//ceil = تقريب لاكبر عدد صحيح اكبر منها 
// & floor = تقريب لاكبر عدد صحيح اقل منها 
/*
cout <<ceil(2.9) << endl; // 3
cout << floor(2.9) << endl;//2
cout << ceil(-2.9) << endl; //-2
cout << floor(-2.9) << endl;//-3
cout << ceil(2.1) << endl; // 3
cout << round(2.1) << endl; // 2
cout << floor(2.1) << endl; // 2

cout << "Ceiling value of  2.9 : " << ceil(2.9) << endl; // gives 3
cout << "Floor value of 2.9 is : " << floor(2.9) << endl; // gives 2

cout << "Ceiling value of -2.9 : " << ceil(-2.9) << endl; // gives -2
cout << "Floor value of -2.9 is : " << floor(-2.9) << endl; // gives -3
*/




// abs function  القيمة المطلقة 
/*
cout << abs(-10) << endl;
cout << abs(10) << endl;

cout << "Absolute value of -10 : " << abs(-10) << endl; // gives 10
cout << "Absolute value of 10 : " << abs(10) << endl; // gives 10
*/

//مسألة 16 خوارزميات 
//double  a , d ;
//cin >> a >> d;
//cout
//<< a * sqrt(pow(d, 2) - pow(a, 2)) << endl;


//مسألة 18 خوارزميات 
//double r;
//const double PI = 3.14;
//cin >> r;
//cout << PI* pow(r, 2) << endl;


//مسألة 19 خوارزميات 
//double D;
//const double PI = 3.14;
//cin >> D;
//cout << ((PI * pow(D, 2)) / 4) << endl;


//مسألة 20خوارزميات 
//double A;
//const double PI = 3.14;
//cin >> A;
//cout << ((PI * pow(A, 2)) / 4) << endl;


//مسألة 21خوارزميات 
//double l;
//const double PI = 3.14;
//cin >> l;
//cout << ((pow(l, 2)) / (4*PI)) << endl;


//مسألة 22خوارزميات 
//double a , b;
//const double PI = 3.14;
//cin >> a >> b;
//cout << ((PI * (pow(b, 2)) / (4)) * ((2 * a - b) / (2 * a + b))) << endl;


//مسألة 23خوارزميات 
//double a, b, c;
//const double PI = 3.14;
//cin >> a >> b >> c;
//double p = ((a + b + c) / 2);
//cout<<PI* pow( (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c))) ,2)<< endl;


//مسألة 31 خوارزميات 
//double a;
//cin >> a;
//cout << "a^2 =  " << pow(a, 2) << endl;
//cout << "a^3 = " << pow(a, 3) << endl;
//cout <<"a^4 =  " << pow(a, 4) << endl;


//مسألة 32 خوارزميات 
//double number, m;
//cin >> number >> m;
//cout <<number<<"^" << m <<"="  << pow(number, m) << endl;



//مسألة 42 خوارزميات 
//مسألة 43 خوارزميات 
























    return 0 ;
}
