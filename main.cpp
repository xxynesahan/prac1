#include "funcs.h"
#include "funcs_def.cpp"
using namespace std;

int main(){
    string settings_string = ReadJson();
    //cout << settings_string << endl;
    setting settings = GetSettings(settings_string);
    if(IsLocked()){
        cout << "Кто-то сейчас использует базу, подождите..." << endl;
    }
    while(IsLocked()){
    }
    EnterProgram();
    cout << "Введите new чтобы пересоздать схему (Нажмите Enter чтобы пропустить)" << endl;
    string temp = "";
    getline(cin, temp);
    if(temp == "new"){
        ImplementSettings(settings);
    }
    while(temp != "end"){
        getline(cin, temp);
        AllCommands(temp, settings);
    }
    ExitProgram();

}