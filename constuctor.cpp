#include<iostream>
using namespace std;
class cars{
    public:
    string name;
    int model_year;
    float avg;
    char good;
      cars(string l,int  m, float a, char g){
        name =l;
        model_year=m;
        avg= a;
        good=g;

    }
};
int main(){
    cars c1("G wagon ",2016,5.3,'y');
    cout<<c1.name<<" "<<c1.model_year<<" "<<c1.avg<<" "<<c1.good;
  
    return 0;
}