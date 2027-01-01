#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <string>
using namespace std;

struct zaword{
    string word;
    int count;
};

vector<zaword> arr(48);

void load(){
    ifstream fin("WORDFORHANGER.txt");
    for (int i = 0; i < 48;i++){
        getline(fin,arr[i].word);
        fin >> arr[i].count;
        fin.ignore();
    }
}

int randomizer(){
    srand(static_cast<unsigned int>(time(nullptr)));
    int randomnum = 0 + std::rand() % 48;
    return randomnum;
}

                        
int main(){
    load();
    int random = randomizer();
    int errors = 0;
    string newe;
    string theans = "";
    for (int i = 0; i < arr[random].count; i++){
        theans += arr[random].word[i];
        newe += '_';
        if (i < arr[random].count - 1) {
            theans += ' ';
            newe += ' ';
        }
    }
    string usedl;
    while (true){
        char guess;
        cout << "------GUESS THE WORD------" << endl;
        if (newe == theans){
            cout << "You have won." << endl;
            cout << "The word was: " << theans << endl;
            break;
        }
        
        if (errors == 0){
            cout << "___" << endl;
            cout << newe << endl;
        }else if (errors == 1){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << newe << endl;
        }else if (errors == 2){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << "   |" << endl;
            cout << "   |" << endl;
            cout << newe << endl;
        }else if (errors == 3){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << "   |---" << endl;
            cout << "   |" << endl;
            cout << newe << endl;
        }else if (errors == 4){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << "---|---" << endl;
            cout << "   |" << endl;
            cout << newe << endl;
        }else if (errors == 5){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << "---|---" << endl;
            cout << "   |" << endl;
            cout << "  /" << endl;
            cout << " /" << endl;
            cout << newe << endl;
        }else if (errors == 6){
            cout << "___" << endl;
            cout << "   |" << endl;
            cout << "   O" << endl;
            cout << "---|---" << endl;
            cout << "   |" << endl;
            cout << "  / \\ " << endl;
            cout << " /   \\ " << endl;
            cout << "You have lost." << endl;
            cout << "The word was: " << arr[random].word << endl;
            break;
        }
        cout << "Used letter(s): " << usedl << endl;
        cout << "Your letter: ";
        cin >> guess;
        usedl += guess;
        if (arr[random].word.find(guess) != string::npos){
            cout << "That was correct." <<  endl;
            for (int i = 0; i < (arr[random].count)*2 - 1; i++){
                if (i%2==0){
                    if (guess == theans[i]){
                        newe[i] = guess;
                    }else if (guess != theans[i] && newe[i] == '_' ){
                        newe[i] = '_';
                    }else if (guess != theans[i] && newe[i] != '_' ){
                        continue;
                    }
                }else if (i %2 != 0){
                    newe[i] = ' ';
                }
            }
        }else{
            cout << "Not correct, try a different letter." << endl;
            errors += 1;
            continue;
        }
    }
}

