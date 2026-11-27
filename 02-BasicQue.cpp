// for loop-----
// print 1 to n number??
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    for(int i=0;i<=n;i++){
        cout<<i <<" ";// endl laga sakte ho..
    }
}*/

//intilise for k upper bhi kr sakte hai...
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int i=0;
    for(;i<=n;i++){
        cout<<i <<" ";
    }
}*/

// que-sum of n number??
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int sum=0;
    for(int i=0;i<=n;i++){
        sum+=i;
    }
    cout<<sum;
}*/

// check prime or not ??
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    bool flag=1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            flag=0;
            break;
        }
    }
    if(flag==0){
        cout<<"not prime";
    }
    else{
        cout<<"prime";
        
    }
}*/

//continue---
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;

    for(int i=2;i<n;i++){
        cout<<"Hey"<<endl;
        cout<<"Hello"<<endl;
        continue;//yanhi se wapas continue ho jayega ..
        cout<<"dheeraj bhi hai yaar";
    }
}*/
// que-find output...
/*#include<iostream>
using namespace std;
int main(){

    for(int i=0;i<=5;i++){//or yanha pr bhi +
        cout<<i <<" ";
        i++;// yanha pr bhi +

    }
}*/

// que-find output.

/*#include<iostream>
using namespace std;
int main(){

    for(int i=0;i<=5;i--){//or yanha pr - kr de rhai hai..
        cout<<i <<" ";
        i++;// yanha pr bhi +

    }
}*/  // infinite loop...

// que-find output..
/*#include<iostream>
using namespace std;
int main(){

    for(int i=0;i<=15;i+=2){ // or yanha pr 2+ 
        cout<<i <<" ";
        if(i&1){ // keval 0&1 =0(false) ho rha hai esliye continue nhi chal rha hai.or i++ho ja rha hai
            continue;   // 3&1=1(true) condi..true hone pr continue ho ja rha hai. i++ nhi chal rha hai.
        }
        i++;//yanha pr bhi 1+

    }
}*/

// que-find output.
/*#include<iostream>
using namespace std;
int main(){

    for(int i=0;i<5;i++){
        for(int j=1;j<=5;j++){// i ki hr value k liye j 5 barr chalega jb tk contition true rahaga..
            if(i+j==10){
                break;
            }
            cout<<i <<" " <<j <<endl;
        }

    }
}*/ 

// print fabonnaci sequence...

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int a=0;
    int b=1;
    cout<< a <<" " <<b;// 0 1 yanhi print kara le rha hai..
    for(int i=1;i<=n;i++){
        int sum=a+b;
        cout<<" "<<sum <<" ";
        a=b;
        b=sum;
    }
}*/
//que-find output..
/*#include<iostream>
using namespace std;
int main(){
    int a,b=1;// yanha pr a keval declare huaa hai value nhi di hai value keval b ko diya hai.
    a=10;
    if(a++){//10 true hai if block chalega..if preeincrement bhi kr du to bhi true rahega..
        cout<<b;
    }else{
        cout<<++b;
    }
}*/

//que-find output..
/*#include<iostream>
using namespace std;
int main(){
    int a=1;
    int b=a++;// b mai a jane k baad a+ ho gya yani a=2
    int c=++a;// 2+1=c
    cout<<b <<endl;//output=1
    cout<<c;// 3
}*/

// ___scope____
/*#include<iostream>
using namespace std;
int main(){
    int a=3;
    cout<<a <<endl;

    if(true){
        int a=5;
        cout<<a <<endl;
    }
    cout<<a;// ye if block k scope ka nhi hai-ye globally initialize hai..
}*/

// que-convert decimal to binary?

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int rev;
    while(n!=0){
        int ans=n&1
        n=n>>1;

    }
    cout<<rev;
}*/

// que-convert binary to decimal???

/*#include<iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    cout<<"enter the number in binary form(1/0)";
    cin>>n;
    int i=0;
    int ans=0;
    while(n!=0){
        int digit=n%10;// remainder
        if(digit==1){
        ans=pow(2,i)+ans;
        }
        n=n/10;
        i++;
    }
    cout<<ans;
}*/

        


    





