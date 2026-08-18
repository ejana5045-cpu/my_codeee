#include<iostream>
using namespace std;
class bankaccount{
private:
string name;
int mony;
public:
bankaccount( string n,int m)
{name=n;
mony=m;
}
//داله الاداع 
void deposited(int amount)
{
    mony+=amount;
    cout<<"DEPOSITED:"<<amount;
}
//داله السحب 
void withraw(int amount)
{
mony-=amount;
cout<<"   |WITHRAW:"<<amount<<endl;}

//show function
void show(){ cout<<"Owner:"<<name<<"      |BALANCE:"<<mony<<endl;}
};

//main function
int main(){
bankaccount ob1("jana",20000);
ob1.show();
ob1.deposited(300);
ob1.withraw(1000);
ob1.show();


    return 0;
}