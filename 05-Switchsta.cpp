// switch statement_____
/*#include<iostream>
using namespace std;
int main(){
    int n=4;
    switch(n){
        case 1:cout<<"my name is dheeraj"<<endl;
        break;

        case 2:cout<<"welcome to home"<<endl;
        break;

        default:cout<<"invalid n";

    }
}*/
// uper code mai agar num=1,2 rahega to case chalega or break ho jayega .
// agar num ki vakue kuchh or hui to defalult chalega...

/*#include<iostream>
using namespace std;
int main(){
    char ch='1';// ch ="1" rahega to vahi case chalega..
    switch(ch){
        case 1:cout<<"my name is dheeraj"<<endl;
        break;

        case '2':cout<<"welcome to home"<<endl;
        break;

        default:cout<<"invalid ch";

    }
}*/

/*#include<iostream>
using namespace std;
int main(){
    char ch='a';// ch ="1" rahega to vahi case chalega..
    switch(ch){
        case 1:cout<<"my name is dheeraj"<<endl;
        break;

        case 'a':cout<<"welcome to home"<<endl;
        break;

        default:cout<<"invalid ch";// defualt case option hota hai..
                                  // agar default case nhi lagaye to case mach nahi
                                  // hone pr empty print ho jata hai..

    }
}*/

// nested switch 

/*#include<iostream>
using namespace std;
int main(){
    char ch='2';
    int num=1;
    switch(ch){
        case 1:cout<<"my name is dheeraj"<<endl;
        break;

        case '2':switch(num){
            case 1:cout<<"hello world"<<endl;
            break;// ye break case 1 ko break kr rha hai
        }
        break;// ye braek csae'2' ko break kr rha hai..nhi to default bhi chal ja rha tha.

        default:cout<<"invalid ch";

    }
}*/

// NOTE- continue is not aloowed in switch satement..

// create infinite loop
/*#include<iostream>
using namespace std;
int main(){
    while(1){// jb tk true rahega..
    cout<<"hello";
    }
}*/

// stop infinite loop..

/*#include<iostream>
using namespace std;
int main(){
    while(1){
    cout<<"hello";
    break;
    }
}*/
// stop infinite loop without using break;

/*#include<iostream>
using namespace std;
int main(){
    while(1){
    cout<<"hello";
    exit(0);
    }
    
}*/

/*#include<iostream>
using namespace std;
int main(){
    int count=0;
    while(true){
        cout<<"count value "<<count <<endl;
        if (count>=5){
            exit(0);// jb count 5 se bada hoga stop ho jayega..
        }
        count++;
        
    }
}*/



// Mini calculator..
/*#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter first number:"<<endl;
    cin>>a;

    cout<<"enter second number:"<<endl;
    cin>>b;
    char operation;
    cout<<"enter operation:"<<endl;
    cin>>operation;

    switch(operation){
        case '+':cout<<a+b <<endl;
        break;

        case '-':cout<<a-b <<endl;
        break;

        case '*':cout<<a*b <<endl;
        break;

        case '/':cout<<a/b <<endl;
        break;

        case '%':cout<<a%b <<endl;
        break;

        default:cout<<"invalid operation:";

        
    }
}*/

// que-amount=1330,find total note of 100,50,20,10??using switch case??
/*#include<iostream>
using namespace std;
int main(){
    int amount=1330;
    int note100=0,note50=0,note20=0,note10=0;
    switch(1){//sequentially.
        case 1:
          note100=amount/100;// no of 100 k note
          amount%=100;// bacha huaa amount(remaoinder)

        case 2:
          note50=amount/50;
          amount%=50;

        case 3:
          note20=amount/20;
          amount%=20;

        case 4:
          note10=amount/10;
          amount%=10;
    }
    cout<<"100 k note"<<" "<<note100<<endl;
    cout<<"50 k note"<<" "<<note50<<endl;
    cout<<"20 k note"<<" "<<note20<<endl;
    cout<<"10 k note"<<" "<<note10<<endl;
}*/

// que-month day finder??
#include<iostream>
using namespace std;
int main(){
    int month;
    cout<<"enter month (1/12)";
    cin>>month;

    switch(month){
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        cout<<" 31 days"<<endl;//jo case match hoga vahi chal jayega
        break;

        case 4:
        case 6:
        cout<<"30 days"<<endl;
        break;

        case 2:
        cout<<"leap year case(30/31) days";
        break;

        default:cout<<"invalid month";
        
    }
}

















