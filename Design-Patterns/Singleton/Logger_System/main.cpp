#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Logger{
      private:
            vector<string> info;
            vector<string> warning;
            vector<string> error;

            Logger(){};
            Logger(const Logger&) = delete;
            Logger& operator=(const Logger&) = delete;
      public:
            static Logger* getInstance(){
                  static Logger instance;
                  return &instance;
            }

            void log(string message, string level){
                  if(level == "info"){
                        info.push_back(message);
                        cout<<"[INFO] " << message << endl;
                  }
                  else if(level == "warning"){
                        warning.push_back(message);
                        cout<<"[WARNING] " << message << endl;
                  }
                  else if(level == "error"){
                        error.push_back(message);
                        cout<<"[ERROR] " << message << endl;
                  }
            }

};

class App_A{
      private:
            string name;
      public:
            App_A(string new_name){
                  name = new_name;
            }

            void log(string message, string level){
                   Logger::getInstance()->log(message, level);
                  
            }
};

class App_B{
      private:
            string name;
      public:
            App_B(string new_name){
                  name = new_name;
            }

            void log(string message, string level){
                  Logger::getInstance()->log(message, level);
                  
            }
};
int main(){
      App_A a("A");
      App_B b("B");

      a.log("New instance of App A created!","info");
      b.log("New instance of App B created!","info");

      bool valid = Logger::getInstance() == Logger::getInstance();
      cout<< valid <<endl;
      
      return 0;
}
