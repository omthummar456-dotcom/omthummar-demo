#include<iostream>
using namespace std;
int pincode,ammount,money,a,c;
string withdraw,deposit,enter;
int main()
{

    cout<<"\n::::::::::::::xyz bank:::::::::::::::";
cout<<"\n\n entere a pincode number of your bank account:  ";
cin>>pincode;
if(pincode==223344){
cout<<"\n $$menu$$ \nselect choice  \n\n 1.withdraw \n 2.deposit \n\nenter: ";

cin>>enter;


if(enter=="withdraw"){
    
    cout<<"\n enter a ammount that you need: ";
cin>>ammount;
if(ammount<=2000000)
{cout<<"the given ammount "<<ammount<<" will be transected";

    int c;
    c=2000000-ammount;
cout<<"\n the remaining ammount in your bank is: "<<c;
}

else{cout<<"insufficiant ammount";}

}
if(enter=="deposit"){
    cout<<"\n\n\n enter a money to deposit in bank account: ";
    cin>>money;

    a=2000000+money;

    cout<<"\n\n the new ammount in your bank is : "<<a;
}
}
else{cout<<"the given pin "<<pincode<<" is incorrect";}



return 0;
}





