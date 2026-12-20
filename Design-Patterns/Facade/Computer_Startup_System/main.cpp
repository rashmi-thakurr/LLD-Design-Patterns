#include <bits/stdc++.h>
using namespace std;

class CPU{
    public:
        void freeze(){
            cout << "CPU freezed" << endl;
        }
        
        void jump(int position){
            cout <<"CPU jumping to position " << position << endl;
        }
        
        void execute(){
            cout << "CPU executing instructions ... " << endl;
        }
        
        void shutDown(){
            cout << "CPU shutting down " << endl;
        }
};

class Memory{
    public:
    
        void load(int position, string data){
            cout << "Loading boot data into memory at position " << position << endl;
        }
    
};

class HardDrive{
    public:
        pair<int,string> read(int sector, int size){
            cout << "Reading boot data from sector " << sector << endl;
            return {100000,"data"};
        }
};

class PowerSupply{
    public:
    
        void powerOn(){
            cout << "Power Supply turned on" << endl;
        }
        
        void powerOff(){
            cout << "Power Supply turned off" << endl;
        }
        
};

class ComputerFacade{
    private:
        CPU* cpu;
        Memory* memory;
        HardDrive* hardDrive;
        PowerSupply* powerSupply;
        
    public:
        ComputerFacade(CPU* c, Memory* m, HardDrive* h, PowerSupply* p){
            cpu = c;
            memory = m;
            hardDrive = h;
            powerSupply = p;
        }
        
        void startComputer(){
            powerSupply->powerOn();
            cpu->freeze();
            auto it = hardDrive->read(0, 1024);
            int position = it.first;
            string data = it.second;
            memory->load(position,data);
            cpu->jump(position);
            cpu->execute();
            
        }
        
        void shutDownComputer(){
            cpu->shutDown();
            powerSupply->powerOff();
        }
};

int main() {
	// your code goes here
	CPU c;
    Memory m;
    HardDrive h;
    PowerSupply p;
	
	ComputerFacade computer(&c, &m, &h, &p);
	
	cout << "Computer is starting ..." << endl;
	computer.startComputer();
	cout << " " << endl;
	
	cout<< "Computer is shutting down ..." << endl;
	computer.shutDownComputer();
	
	return 0;

}

