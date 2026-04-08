#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>
#include <vector>

using namespace std;

string Readstring(){

string S1;
cout << "Pleas Enter The String: \n";
getline(cin,S1);

return S1;
}

vector<string> fullvector(string s1,string delme){

string sword;
 short pos=0;
vector <string>Vnumber;

 while((pos=s1.find(delme))!=std::string::npos){

  sword = s1.substr(0,pos);
  if(sword !=" "){
    Vnumber.push_back(sword);
             }
             s1.erase(0,pos+delme.length());}

             if(s1!=" "){
               Vnumber.push_back(s1);}
return Vnumber;
}

int main(){
vector<string>Vnumber;

string s1 = Readstring();
Vnumber = fullvector(s1," ");
cout << "Tokens = " << Vnumber.size() << endl;
cout << "\nString words: \n" << endl;

for(string &s:Vnumber){

    cout << s << endl;
}
}
