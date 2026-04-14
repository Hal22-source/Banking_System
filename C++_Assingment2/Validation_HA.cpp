#include <iostream>
#include <iomanip>
#include <ctime>
#include <stdlib.h>
using namespace std;

class Validation
{
public:
    bool test_user(string username, string password);
private:
    string dm_username;
    string dm_password;
};
//Here, in the public part (the part that the user sees), I am putting in booleans for the username and password
//In the private part, I am defining the username and password as strings

bool Validation::test_user(string username, string password)
{
    dm_username=username;
    dm_password=password;
    if(dm_username=="Admin"&&dm_password=="pass.1234")
    {
        return true;
    }
    else
    {
        return false;
    }
}
//Here, I am defining what username and password the user has to enter in order to be accepted by the program
string user_password;
string user_name;
int main1()
{
    system("COLOR 03");
    class Validation user1;
    test_user:
    cout<<endl<<endl;
    cout<<"_________________________________"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|<< Bank Account Login |"<<endl;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|Key in username(Admin) ";
    cin>>user_name;
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"|Key in password(pass.1234)";
    cin>>user_password;
    cout<<"|"<<setw(39)<<"|"<<endl;
    //This is where I draw out the table the user sees when the code is run


    if(user1.test_user(user_name,user_password)==false)
    {
        cout<<"|"<<setw(16)<<"Invalid user"<<setw(23)<<"|"<<endl;
        goto test_user;
    }
    cout<<"|"<<setw(39)<<"|"<<endl;
    cout<<"________________________________________"<<endl;
    return 0;
}
//Here is where I say what happens if the username and/or password is incorrect. It will have to be typed in again
