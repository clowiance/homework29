#include "File.h"
#include <fstream>
using namespace std;

void writeToFile(std::string text) {
	fstream file = fstream("data.txt", ios::app);
	if (file.is_open()) {
		file << text << endl;
		file.close();
	}
}