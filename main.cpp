#include<iostream>
#include<fstream>
#include<vector>
#include<ctime>
#include<cstdlib>

using namespace std;

int main(){
	ifstream file("quotes.txt");
	vector<string> quotes;
	string line;
	while(getline(file,line)){
		quotes.push_back(line);
	}
	srand(time(0));
    	srand(std::time(0));
    	int index = rand() % quotes.size();

    	cout << "Quote of the moment:\n";
    	cout << quotes[index] << std::endl;

    return 0;
}
