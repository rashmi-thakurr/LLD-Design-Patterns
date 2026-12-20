#include <bits/stdc++.h>
using namespace std;

class Logger{
    public:
        virtual void log(string message, string level) = 0;
        virtual ~Logger() = default;
};



class LegacyLogger{
    public:
        void writeInfo(string message){
            cout << "LegacyLogger :" << " [INFO] " << message << endl;
        }
        
        void writeWarning(string message){
            cout << "LegacyLogger :" << " [WARNING] " << message << endl;
        }
        
        void writeError(string message){
            cout << "LegacyLogger :" << " [ERROR] " << message << endl;
        }
};

class LegacyLogger_Adapter : public Logger{
    private:
        LegacyLogger *l;
    public:
        LegacyLogger_Adapter(LegacyLogger* logger){
            l = logger;
        }
        
        void log(string message, string level){
            if(level == "INFO"){
                l->writeInfo(message);
            }
            else if(level == "WARNING"){
                l->writeWarning(message);
            }
            else if(level == "ERROR"){
                l->writeError(message);
            }
            else{
                cout<<"Invalid level value"<<endl;
            }
        }
};

void writeLogs(Logger* l, string message, string level){
    l->log(message, level);
}

int main() {
	// your code goes here
	LegacyLogger l;
	
	LegacyLogger_Adapter legacylogger(&l);
	
	Logger* l1 = &legacylogger;
	
	string message = "Logs";
	string level = "INFO";
	
	writeLogs(l1, message, level);
	
	return 0;
	
    
}

