#include<iostream>//preprocessive directive
using namespace std;// standard namespace
int main(){
cout<<"apna collage\n dheeraj";
return 0;// goode programer ki pahchan
}
// coment-//(double salsh)

//double
#include <iostream>
using namespace std;
int main(){
    double price=100.99;
    cout<< price; 
    return 0;
}

//type casting..
//1.conversion->implicit->outomatic with the help of compiler
//small converted to big data type.
/*#include <iostream>
using namespace std;
int main(){
    char grade='a';
    int value=grade;
    cout<< value;
    return 0;
}*/
//2.casting->explicit->programe->big to small data type.
/*#include<iostream>
using namespace std;
int main(){
    float price=100.99;
    int new_price=(int)price;
    cout<< new_price;
    return 0;
}*/

//____input in c++____
/*#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter your age:";
    cin>>age;//input
    cout<<"your age is="<<age;
    return 0;
}*/

//___endl____

/*#include<iostream>
using namespace std;
int main(){
    int a=5,b=4;
    cout<<"sum="<<a+b<<endl;//line changer
    cout<<"diff="<<a-b<<endl;
    cout<<"division="<<a/b<<endl;
    return 0;
}*/

//___unary operators___
//1.increament ++ ,a).post increment a++ ,b).preeincrement ++a
//2.decrement --a).post decrement a-- ,b).preedecrement --a
//post increment--
/*#include<iostream>
using namespace std;
int main(){
    int a=10;//11
    int b=a++;//10
    cout<<"a="<<a<<endl;
    cout<<"b="<<b;
    return 0;
    
}*/

//preincrement---
/*#include<iostream>
using namespace std;
int main(){
    int a=10;//11
    int b=++a;//11
    cout<<"a="<<a<<endl;
    cout<<"b="<<b;
    return 0;
    
}*/

//post decrement..
/*#include<iostream>
using namespace std;
int main(){
    int a=10;//9
    int b=a--;//10
    cout<<"a="<<a<<endl;
    cout<<"b="<<b;
    return 0;
    
}*/

//predecrement..
/*#include<iostream>
using namespace std;
int main(){
    int a=10;//11
    int b=--a;//10
    cout<<"a="<<a<<endl;
    cout<<"b="<<b;
    return 0;
    
}*/
// Conditional Statments__
//1.if-else
//2.if-else if-else

/*//que-check a number is nagetive and postive??
#include<iostream>
using namespace std;
int main(){
    int n=5;
    if(n>0){
        cout<<"positive"<<endl;
    }else{
        cout<<"nagetive"<<endl;
    }
    return 0;
}*/

//que-
/*#include<iostream>
using namespace std;

int main(){
    int age;

    cout<<"enter age:";
    cin>>age;

    if(age>=18) {
        cout<<"you can vote";
    } else {
        cout<<"you can not vote";
    }
    return 0;
}*/

//que-even or odd??
/*#include<iostream>
using namespace std;

int main(){
    int n;

    cout<<"enter any num:";
    cin>>n;

    if(n%2==0) {
        cout<<n <<" is even";
    } else {
        cout<<n <<" is odd";
    }
    return 0;
}*/

//que-grade check??
/*#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<< "enter your marks under 100 ";
    cin>>marks;
    
    if(marks>=90){
        cout<<"grade->A";
    } else if(marks>=80 && marks<90){
        cout<<"grade->B";
    }else if(marks>=70 && marks<80){
        cout<<"grade->C";
    }else{
        cout<<"grade->D";
    }
    return 0;

}*/

// que- check char is uppercase or lowere case??

/*#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter any character";
    cin>>ch;

    if(ch>='a' && ch<='z'){
        cout<<ch <<" is lowercase ";
    }else{
        cout<<ch <<" is uppercase";
    }
    return 0;
}*/
// second method with the help of ascii value ??
/*#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter any character";
    cin>>ch;

    if(ch>=97 && ch<=122){
        cout<<ch <<" is lowercase ";
    }else{
        cout<<ch <<" is uppercase";
    }
    return 0;
}*/
// Ternary Operator---
//syntax-condition? stt1: stt2;
// que- check num-pos or nagetive??
/*#include<iostream>
using namespace std;
int main(){
    int n=7;
    cout<< (n<0 ? "negative":"positive");
    return 0;
}*/

//input 3 number and check greater??
/*#include<iostream>
using namespace std;
int main(){
    cout<<"enter three number:"<<endl;
    int a,b,c;
    cout<<"enter number a:"<<endl;
    cin>>a;
    cout<<"enter number b"<<endl;
    cin>>b;
    cout<<"enter number c"<<endl;
    cin>>c;

    if(a>b && a>c){
        cout<<"a is greater";
    }else if(b>a && b>c){
        cout<<"b is greater";
    }else{
        cout<<"c is greater";
    }
    return 0;
}*/
//que-check char is uppercase ,lowercase and digit??

/*#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter any character";
    cin>>ch;

    if(ch>='a' && ch<='z'){
        cout<<ch <<" is lowercase ";
    }else if(ch>='0' && ch<='9'){
        cout<<ch <<" is digit";
    }else{
        cout<<ch <<" uppercase";
    }
    return 0;
}*/

// ---Loops--
//1.while loop
//2.for loop

/*//que-1.print 1 to n numbers??
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int i=1;
    while(i<=n){
        cout<<i<<" ";
        i++;
    }
    return 0;
}*/

// sum of N natural numbers??
//direct formula,sum_n=n/2(a+l)
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the Num:";
    cin>>n;
    int sum=0;

    int i=1;
    while(i<=n){
        sum+=i;
        i++;
    }
    cout<<sum;
    return 0;
}*/

/*//que- print sum of all even numbers??
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the Num:";
    cin>>n;
    int sum=0;

    //int i=1; because even numbers start from 2.
    int i=2;
    while(i<=n){
        if(i%2==0){
        sum+=i;
        }
        i++;//if statement se bahar nikl kr i++ karna padega..
    }

    cout<<"sum of even number is="<<sum;
    return 0;
}*/

//Que- convert celsius temperature to fahreinhiet??
/*#include<iostream>
using namespace std;
int main(){
    float celsius;
    cout<<"enter temperature in celcius";
    cin>>celsius;
    cout<< (celsius*9/5)+32<<"f";
    return 0;

}*/

/*//que-check number is prime or note??not work properly...
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter any nubers:";
    cin>>n;
    if (n==1){
        cout<<n <<" is not prime(abhajya) and not composite(bhajya).. ";
    }

    int i=2;
    while(i<n){
        if(n%i==0){//i=1,or i=n(last num) k liye nhi check hoga kyoki prime num khud
            cout<<n <<" is not prime"<<endl;//se or 1 se divisible hoti hi hai..
            break; // not prime ka case properly work kr rha hai..(4,6,8,10)                       
        } else{      // lekin ye if case num=2 k liye work nhi kr rha jbki 2=prime hai
            cout<<n <<" is prime"<<endl;
        }
        i++;
    }
        
}*/

//corrected code??
//que-check number is prime or note??not work properly...
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter any nubers:";
    cin>>n;
    if (n==1){
        cout<<n <<" is not prime(abhajya) and not composite(bhajya).. ";
    }
    bool flag=true;//initially bool true rahega

    int i=2;
    while(i<n){
        if(n%i==0){
            flag=false;
            break;                       
        }
        i++;
    }if(flag){ //if flag true to prime else flag=false ,not prime
       cout<<"prime";
    }else{
        cout<<"not prime";
    }
        
}*/









    








    