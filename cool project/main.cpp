#include <iostream>
#include <string>
#include <cmath>
using namespace std;
string chartohex(char val) {
	string output;
	switch (val) {
	case'a':
		output = "00";
		break;
	case'b':
		output = "01";
		break;
	case'c':
		output = "02";
		break;
	case'd':
		output = "03";
		break;
	case'e':
		output = "04";
		break;
	case'f':
		output = "05";
		break;
	case'g':
		output = "06";
		break;
	case'h':
		output = "07";
		break;
	case'i':
		output = "08";
		break;
	case'j':
		output = "09";
		break;
	case'k':
		output = "0A";
		break;
	case'l':
		output = "0B";
		break;
	case'm':
		output = "0C";
		break;
	case'n':
		output = "0D";
		break;
	case'o':
		output = "0E";
		break;
	case'p':
		output = "0F";
		break;
	case'q':
		output = "10";
		break;
	case'r':
		output = "11";
		break;
	case's':
		output = "12";
		break;
	case't':
		output = "13";
		break;
	case'u':
		output = "14";
		break;
	case'v':
		output = "15";
		break;
	case'w':
		output = "16";
		break;
	case'x':
		output = "17";
		break;
	case'y':
		output = "18";
		break;
	case'z':
		output = "19";
		break;
	case'A':
		output = "1A";
		break;
	case'B':
		output = "1B";
		break;
	case'C':
		output = "1C";
		break;
	case'D':
		output = "1D";
		break;
	case'E':
		output = "1E";
		break;
	case'F':
		output = "1F";
		break;
	case'G':
		output = "20";
		break;
	case'H':
		output = "21";
		break;
	case'I':
		output = "22";
		break;
	case'J':
		output = "23";
		break;
	case'K':
		output = "24";
		break;
	case'L':
		output = "25";
		break;
	case'M':
		output = "26";
		break;
	case'N':
		output = "27";
		break;
	case'O':
		output = "28";
		break;
	case'P':
		output = "29";
		break;
	case'Q':
		output = "2A";
		break;
	case'R':
		output = "2B";
		break;
	case'S':
		output = "2C";
		break;
	case'T':
		output = "2D";
		break;
	case'U':
		output = "2E";
		break;
	case'V':
		output = "2F";
		break;
	case'W':
		output = "30";
		break;
	case'X':
		output = "31";
		break;
	case'Y':
		output = "32";
		break;
	case'Z':
		output = "33";
		break;
	case ' ':
		output = "34";
		break;
	case '0':
		output = "35";
		break;
	case '1':
		output = "36";
		break;
	case '2':
		output = "37";
		break;
	case '3':
		output = "38";
		break;
	case '4':
		output = "39";
		break;
	case '5':
		output = "3A";
		break;
	case '6':
		output = "3B";
		break;
	case '7':
		output = "3C";
		break;
	case '8':
		output = "3D";
		break;
	case '9':
		output = "3E";
		break;
	}
	return output;
}
int main() {
	do {
		char i;
		cout << "enter a character: ";
		cin >> i;
		cout << chartohex(i) << endl;
	} while (true);
}