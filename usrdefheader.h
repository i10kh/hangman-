#include<iostream>
#include<vector>
using namespace std;

inline string getRandomWord(const string& filename, int length=14){
  ifstream file(filename);
    if (!file) {
        cout << "\nError: Could not open " << filename << "! Make sure it is in the same folder.\n";
        exit(1);
    }

    vector<string> wordList;
    string temp;
    while (file >> temp) {
        if (temp.length() == length) {
            wordList.push_back(temp);
        }
    }
    file.close();

    if (wordList.empty()) {
        cout << "\nError: No " << length << "-letter words found in " << filename << "!\n";
        exit(1);
    }

    srand(static_cast<unsigned int>(time(0)));
    return wordList[rand() % wordList.size()];
}

inline void greet(){
    cout<<"====================\n";
    cout<<"HANGMAN :3\n";
    cout<<"     \n";
}
inline void dispmisses(int misses){
    if(misses==0)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==1)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==2)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<"  |   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==3)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==4)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==5)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<" /    | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
  else if(misses==6)
  {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<" / \\  | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
  }
}
inline void dispstatus(vector<char> incorrect , string ans){
  cout<<"incorrect guesses: ";
  int n=incorrect.size();
  for(int i=0;i<n;i++){
    cout<<incorrect[i]<<" ";
  }

  cout<<"\nword: "<<endl;int m=ans.length();
  for(int i=0;i<m;i++){
    cout<<ans[i]<<" ";
  }
}

inline void end(string ans,string word){
  if(ans==word){
    cout<<"\nguessed it right !";
  }
  else{
    cout<<"\nXD you lose , pack it up ";
    cout << "The word was: " << word << "\n";
  }
}
