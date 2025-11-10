
#include <iostream> 
#include < string >
using namespace std;
string ReadText() {
	string text;
	cout << "plase enter the text ? " << endl;
	getline(cin, text);

	return text;

}

string encrptiontext(string text, short encrptionkey) {
	for (int i = 0; i < text.length(); i++)
	{
		text[i] = char((int)text[i] + encrptionkey);
	}
	return text;
}
string disencrptiontext(string text, short encrptionkey) {
	for (int i = 0; i < text.length(); i++)
	{
		text[i] = char((int)text[i] - encrptionkey);
	}
	return text;
}


int main() {
	const short encrptionkey = 12;
	string text = ReadText();
	string textAfterencrption, textAfterdisncrption;
	textAfterencrption = encrptiontext(text, encrptionkey);
	textAfterdisncrption = disencrptiontext(textAfterencrption, encrptionkey);
	cout << "this is beforer encrotpion " << text << endl;
	cout << "this is after   encrotpion " << textAfterencrption << endl;
	cout << "this is after convertion encrotpion " << textAfterdisncrption << endl;


}

