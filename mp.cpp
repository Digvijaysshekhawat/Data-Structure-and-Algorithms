#include<iostream>
#include<string>
using namespace std;

//Extracting DOB into day,month and year.
int dob(string dob,string &day,string &month,string &year){
    int i=0;
    while(dob[i]==' '){
        i++;
    }
    while(dob[i]!='/'){
        day+=dob[i];
        i++;
    }
    i++;
    while(dob[i]!='/'){
        month+=dob[i];
        i++;
    }
    i++;
    while(dob[i]!=' ' && dob[i]!='\0'){
        year+=dob[i];
        i++;
    }
}

//Part A
bool COMMONLY_USED(int password){
    //Commonly used password
    int commonly_used[]={1111,2222,3333,4444,5555,6666,7777,8888,9999,0,1000,1234,4321
    ,1122,2211,2000,3000,4000,5000,6000,7000,8000,9000,1,2,3,4,5,6,7,8,9};
    //Checking if the given password is using any commonly used password
    for (int x : commonly_used){
        if(password==x)
            return true;
    }
    return false;
}

//Part B
bool DEMOGRAPHIC_DOB_SELF(int password,string dob_self){
    string day="",month="",year="";
    dob(dob_self,day,month,year);
    string year_last_two_digit="";
    for(int i=0;i<2;i++){
        year_last_two_digit+=year[i+2];
    }
    string demographic[]={day+month,month+day, day+year_last_two_digit,year_last_two_digit+day,
    month+year_last_two_digit,year_last_two_digit+month,year};
    for(string x: demographic){
        if(password==stoi(x))
            return true;
    }
    return false;
}

bool DEMOGRAPHIC_DOB_SPOUSE(int password,string dob_spouse){
    string day="",month="",year="";
    dob(dob_spouse,day,month,year);
    string year_last_two_digit="";
    for(int i=0;i<2;i++){
        year_last_two_digit+=year[i+2];
    }
    string demographic[]={day+month,month+day, day+year_last_two_digit,year_last_two_digit+day,
    month+year_last_two_digit,year_last_two_digit+month,year};
    for(string x: demographic){
        if(password==stoi(x))
            return true;
    }
    return false;
}

bool DEMOGRAPHIC_ANNIVERSARY(int password,string anniversary){
    string day="",month="",year="";
    dob(anniversary,day,month,year);
    string year_last_two_digit="";
    for(int i=0;i<2;i++){
        year_last_two_digit+=year[i+2];
    }
    string demographic[]={day+month,month+day, day+year_last_two_digit,year_last_two_digit+day,
    month+year_last_two_digit,year_last_two_digit+month,year};
    for(string x: demographic){
        if(password==stoi(x))
            return true;
    }
    return false;
}

// Part C
void PasswordCheck(string &password,string &dob_self,string &dob_spouse,string &anniversary){
    string reason[4]={};
    int i=0;
    if(COMMONLY_USED(stoi(password))){
        reason[i]="COMMONLY_USED";
        i++;
    }
    if(DEMOGRAPHIC_DOB_SELF(stoi(password),dob_self)){
        reason[i]="DEMOGRAPHIC_DOB_SELF";
        i++;
    }
    if(DEMOGRAPHIC_DOB_SPOUSE(stoi(password),dob_spouse)){
        reason[i]="DEMOGRAPHIC_DOB_SPOUSE";
        i++;
    }
    if(DEMOGRAPHIC_ANNIVERSARY(stoi(password),anniversary)){
        reason[i]="DEMOGRAPHIC_ANNIVERSARY";
        i++;
    }
    cout<<password<<endl;
    if(i==0){
        cout<<"Strength: Strong"<<endl;
    }
    else{
        cout<<"Strength: Weak"<<endl;
    }
    cout<<"[";
    for(int j=0;j<i;j++){
        cout<<reason[j];
        if(j<i-1){
            cout<<" , ";
        }
    }
    cout<<"]\n\n";

}

int main(){
    //Password,dob_self,dob_spouse,annivesary
    string test[20][4]={{"1122", "21/04/1998", "15/03/1997", "10/01/2021"}, 
    {"1234", "12/03/1995", "23/03/1996", "10/12/2020"}, 
    {"5678", "01/01/1990", "05/06/1978", "11/11/2010"}, 
    {"1111", "11/11/1991", "22/02/1992", "03/03/2003"}, 
    {"4321", "04/03/1987", "11/11/1988", "04/03/2015"}, 
    {"0201", "02/01/1998", "15/03/1995", "10/01/2021"}, 
    {"9802", "09/08/2002", "01/01/2000", "01/01/2021"}, 
    {"0101", "12/04/1995", "01/01/1993", "20/05/2015"}, 
    {"1503", "01/01/1990", "15/03/1991", "01/01/2016"}, 
    {"1010", "11/11/1990", "22/02/1992", "10/10/2010"}, 
    {"2020", "20/02/1990", "12/12/1991", "20/02/2020"}, 
    {"1999", "19/09/1999", "20/10/2000", "01/01/2020"}, 
    {"0707", "01/01/1995", "02/02/1996", "07/07/2015"}, 
    {"5555", "11/11/1992", "22/02/1993", "03/03/2004"}, 
    {"6789", "12/03/1994", "05/06/1978", "09/10/2020"}, 
    {"8080", "08/08/1980", "05/05/1979", "04/04/2010"}, 
    {"0000", "01/01/1990", "01/01/1991", "02/02/2000"}, 
    {"2468", "13/05/1997", "24/06/1968", "01/01/2021"}, 
    {"0102", "01/02/1996", "02/03/1995", "03/04/2015"}, 
    {"9999", "11/12/1989", "13/03/1990", "15/04/2011"}};
    for(int i=0;i<20;i++){
        PasswordCheck(test[i][0],test[i][1],test[i][2],test[i][3]);
    }
    return 0;
}