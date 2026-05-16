#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int main()
 { 
    string course, stream, you, ans, test, name, title;
   
    
    cout << "Hello, I'm Mr Study" << endl;

    do {
        cout << "And you must be? ";
        getline(cin, you);
    } while (you == "");


    cout << "Nice to meet you, " << you << "!" << endl;

    cout << "Mr,Mrs or other? " <<endl;
    getline(cin,title);

    cout <<"well " << title << " " << you << ", I am a assistant chatbot developed by Edward" << endl;
    cout <<"My purpose is to schadule your tasks to make workflow management easier. " <<endl;
    cout <<"Everything start with a plan " <<endl;
     
//fill-in
cout<<"first lets start by creatings your own timetable" <<std::endl;
cout<<"kindly fill the column below"<<std::endl;
//getline(cin, course);

//  test = "good";
 // cout<< ",   how was it"<< endl;
 // getline(cin,ans);

//if (ans == "good")
//{
//    cout<<" you must be having the best"<<std::endl;
//}
 //else
 //cout<< "intreiging "<<endl;
 name[5], stream[5], course[5];
for (int i = 0; i < 5; i++)
{
    /* code */cout<< "enter name"<<endl;
    getline(cin,name);

    cout<< "enter stream"<<endl;
    getline(cin,name);

    cout<< "enter course"<<endl;
    getline(cin,name);
}

 cout << left << setw(15) << "Name"
         << setw(15) << "Course"
         << setw(15) << "Stream" << endl;

    cout << "---------------------------------------------" << endl;

    for (int i = 0; i < 3; i++) {
        cout << left << setw(15) << name[i]
             << setw(15) << course[i]
             << setw(15) << stream[i] << endl;

    }

return 0;
}