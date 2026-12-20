#include <bits/stdc++.h>
using namespace std;

class Light{
    public:
        void on(){
            cout << "Lights turned on" << endl;
        }
        
        void off(){
            cout << "Lights turned off" << endl;
        }
        
};

class Fan{
    public:
        void on(){
            cout << "Fan turned on" << endl;
        }
        
        void off(){
            cout << "Fan turned off" << endl;
        }
};

class Command{
    public:
        virtual void execute() = 0;
        virtual void undo() = 0;
        virtual ~Command() = default;
};

class LightOnCommand : public Command{
    private:
        Light* l;
    public:
        LightOnCommand(Light* light) {
            l = light;
        }
        void execute(){
            l->on();
        }
        
        void undo(){
            l->off();
        }
};

class LightOffCommand : public Command{
    private:
        Light* l;
    public:
        LightOffCommand(Light* light) {
            l = light;
        }
        void execute(){
            l->off();
        }
        
        void undo(){
            l->on();
        }
};

class FanOnCommand : public Command{
    private:
        Fan *f;
    public:
        FanOnCommand(Fan* fan) {
            f = fan;
        }
        void execute(){
            f->on();
        }
        
        void undo(){
            f->off();
        }
};

class FanOffCommand : public Command{
    private:
        Fan* f;
    public:
        FanOffCommand(Fan* fan) {
            f = fan;
        }
        void execute(){
            f->off();
        }
        
        void undo(){
            f->on();
        }
};

class NoCommand : public Command{
    public:
        void execute(){
            cout << "No command is executed" << endl;
        }
        void undo(){
            cout << "No command is executed" << endl;
        }
};

class RemoteControl {
    private:
        vector<Command*> slots;
        int slotsNum;
        Command* lastCommand;
        NoCommand* noCommand;
    public:
        RemoteControl(int n){
            noCommand = new NoCommand();
            slotsNum = n;
            slots.resize(n);
            for(int i=0;i<n;i++) slots[i] = noCommand;
            lastCommand = noCommand;
        }
        
        void assignCommandToASlot(int i, Command* c){
            if(i < 0 || i >= slotsNum) return;
            slots[i] = c;
        }
        
        void onButtonPressed(int i){
            Command* c = slots[i];
            c->execute();
            lastCommand = c;
        }
        
        void undoCommand(){
            lastCommand->undo();
        }
};
int main() {
	// your code goes here
	RemoteControl r(4);
	Light light;
	Fan fan;
	
	FanOnCommand f1(&fan);
	FanOffCommand f2(&fan);
	
	LightOnCommand l1(&light);
	LightOffCommand l2(&light);
	
	r.assignCommandToASlot(0,&f1);
	r.assignCommandToASlot(1,&f2);
	r.assignCommandToASlot(2,&l1);
	r.assignCommandToASlot(3,&l2);
	
	r.onButtonPressed(2);
	r.onButtonPressed(1);
	r.undoCommand();
	
	

}

