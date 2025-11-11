#include<iostream>
#include<string>
using namespace std;
#define MAX 100
class Stack
{
  int top;
string arr[MAX];
Stack() //constructor 
{
top=-1;
}
void push(string data)
{
  if(top>=MAX-1)
{
    cout<<"Stack Overflow!";
}
top[++arr]=data;
}
string pop { //function defined with string returntype
  if(top<0){
return "";
 }
return arr[top--];
}
bool isempty()
{
  return(top<0);
    }
void clear()
{
top=-1;
}
string peek()
{
  if(top<0) return "";
return arr[top];
}
};
class TextEditor
{
  string document;
Stack undoStack,redoStack;
public:
    void makeChange(string change) {
        undoStack.push(document);   // save current state before change
        document += change;         // apply change
        redoStack.clear();          // clear redo history
        cout << "Change made: " << change << endl;
        displayState();
    }

    void undo() {
        if (undoStack.isEmpty()) {
            cout << "Nothing to undo.\n";
            return;
        }
        redoStack.push(document);     // save current state to redo stack
        document = undoStack.pop();   // revert to last saved version
        cout << "Undo performed.\n";
        displayState();
    }

    void redo() {
        if (redoStack.isEmpty()) {
            cout << "Nothing to redo.\n";
            return;
        }
        undoStack.push(document);     // save current version to undo stack
        document = redoStack.pop();   // reapply undone change
        cout << "Redo performed.\n";
        displayState();
    }

    void displayState() {
        cout << "Current Document: " << document << endl;
    }
};

int main() {
    TextEditor editor;
    int choice;
    string change;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Make Change\n";
        cout << "2. Undo\n";
        cout << "3. Redo\n";
        cout << "4. Display Document\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter text to add: ";
                getline(cin, change);
                editor.makeChange(change);
                break;
            case 2:
                editor.undo();
                break;
            case 3:
                editor.redo();
                break;
            case 4:
                editor.displayState();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}


