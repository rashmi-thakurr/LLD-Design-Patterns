#include <bits/stdc++.h>
using namespace std;

class Command{
    public:
    virtual void execute() = 0;
    virtual void undo() = 0;
   
};

class NoCommand : public Command{
    public:
        void execute(){
            cout << "No Command executed" << endl;
        }
        
        void undo(){
            cout << "No Command executed" << endl;
        }
};

class TextEditor{
    private:
        string text;
        
    public:
        TextEditor(){
            text = "";
        }
        
        void insert(int position, string substring){
            text.insert(position, substring);
            cout << substring << " inserted at position " << position << endl;
        }
        
        void del(int position, int numOfCharsToDelete) {
            text.erase(position, numOfCharsToDelete);
            cout << numOfCharsToDelete << " chars deleted from position " << position << endl;
        }
        
        void replace(int position, string substring){
            cout << substring << " replaced " << text.substr(position,substring.length()) << " at position " << position << endl;
            text.replace(position,substring.length(),substring);
            
        }
        
        string getText(){
            return text;
        }
};

class InsertCommand : public Command{
    private:
        TextEditor *t;
        string s;
        int pos;
        
    public:
        InsertCommand(TextEditor* texteditor, string substring, int position){
            t = texteditor;
            s = substring;
            pos = position;
        }
        void execute(){
            t->insert(pos,s);
        }
        void undo(){
            t->del(pos, s.length());
        }
};

class ReplaceCommand : public Command{
    private:
        TextEditor *t;
        string oldText;
        string newText;
        int pos;
        
    public:
        ReplaceCommand(TextEditor* texteditor, string substring, int position){
            t = texteditor;
            newText = substring;
            pos = position;
        }
        
        void execute(){
            oldText = t->getText().substr(pos, newText.length());
            t->replace(pos,newText);
        }
        
        void undo(){
            t->replace(pos,oldText);
        }
        
};

class DeleteCommand : public Command{
    private:
        TextEditor* t;
        string oldText;
        int pos;
        int n;
    public:
        DeleteCommand(TextEditor* texteditor, int num, int position){
            t = texteditor;
            pos = position;
            n = num;
        }
        
        void execute(){
            oldText = t->getText().substr(pos,n);
            t->del(pos,n);
        }
        
        void undo(){
            t->insert(pos,oldText);
        }
};

class CommandManager{
    private:
        stack<Command*> undoStack;
        stack<Command*> redoStack;
    public:
        void executeCommand(Command* c){
            c->execute();
            undoStack.push(c);
        }
        
        void undo(){
            if(undoStack.empty()) return;
            Command* c = undoStack.top();
            undoStack.pop();
            c->undo();
            redoStack.push(c);
        }
        
        void redo(){
            if(redoStack.empty()) return;
            Command* c = redoStack.top();
            redoStack.pop();
            c->execute();
            undoStack.push(c);
        }
};

int main() {
	// your code goes here
	TextEditor t;
	
	InsertCommand i1(&t,"Hello",0);
	InsertCommand i2(&t, "World", 5);
	
	ReplaceCommand r1(&t, "Rashmi", 5);
	
	DeleteCommand d1(&t, 6, 5);
	
	CommandManager cmd;
	cmd.executeCommand(&i1);
	cmd.executeCommand(&i2);
	cmd.executeCommand(&r1);
	cmd.executeCommand(&d1);
	
	cmd.undo();
	cmd.redo();

}

