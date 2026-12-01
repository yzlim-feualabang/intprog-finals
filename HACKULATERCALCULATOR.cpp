//IMPORTANT: GO TO TOOLS > COMPILER SETTINGS > SETTINGS > CODE GENERATION AND SET THE LANGUAGE STANDARD TO GNU C++ 11 OR COMPILING WILL NOT WORK
//NO GENERATIVE AI WAS USED IN THE CREATION OF THIS CODE. THIS CODE WAS MADE ENTIRELY BY HAND, WITH SOME HELP FROM PROGRAMMING FORUMS :3

//INCLUDE STATEMENTS
#include <iostream>
#include <iomanip>
#include <math.h>
#include <string>
using namespace std;

//CONSTANTS
const double pi = 3.14159265359;
const string hexdigits = "0123456789ABCDEF";
const string displaystrings[] = {"Enter your choice>","ERROR: INVALID INPUT!","Would you like to exit? (Y/N)>"};
const string headerstrings[] = {"MAIN MENU:","BASIC ARITHMETIC:","GEOMETRY:","TRIGONOMETRY:","NUMBER SYSTEMS:",};
const string headerprefixstrings[] = {"PERIMETER OF", "AREA OF", "VOLUME OF", "SURFACE AREA OF","BINARY TO","OCTAL TO","DECIMAL TO","HEXADECIMAL TO"};
const string headersuffixstrings[] = {" (RADIANS):", " (DEGREES):"};

//PROTO FUNCTIONS

//GEOMETRY
double Perimeter(char shape, double val1=0.0, double val2=0.0, double val3=0.0, double val4=0.0);
double Circumference(double radius=0.0);
double Area(char shape, double val1=0.0, double val2=0.0, double val3=0.0);
double Volume(char shape, double val1=0.0, double val2=0.0, double val3=0.0);
double SurfaceArea(char shape, double val1=0.0, double val2=0.0, double val3=0.0);
double DegreesToRadians(double degrees=0.0);
double RadiansToDegrees(double radians=0.0);

//TRIGONOMETRY
double PythagoreanTheorem(char missing='c', double num1=0.0, double num2=0.0);
double LawOfSines(char missing='A', double num1=0.0, double num2=0.0, double num3=0.0);
double LawOfCosines(char missing='c', double num1=0.0, double num2=0.0, double angle=0.0);

//NUMBER SYSTEMS
int DecimalToBinary(int decimal=0);
int DecimalToOctal(int decimal=0);
string DecimalToHexadecimal(int decimal=0);
int BinaryToDecimal(int binary=0);
int BinaryToOctal(int binary=0);
string BinaryToHexadecimal(int binary=0);
int OctalToDecimal(int binary=0);
int OctalToBinary(int binary=0);
string OctalToHexadecimal(int binary=0);
int HexadecimalToDecimal(string hexa="0");
int HexadecimalToBinary(string hexa="0");
int HexadecimalToOctal(string hexa="0");


//MAIN FUNCTION
int main() {
	bool exit=false;
	char choice_a, choice_b, choice_c, exitinput;
	char charinput1,charinput2,charinput3;
	int intinput1, intinput2, intinput3;
	double doubleinput1, doubleinput2, doubleinput3, doubleinput4;
	string stringinput,headerprefix,headersuffix;
	cout << setw(28) << "HACK U LATER CALCULATOR" << "\n";
	do {
		cout << "--------------------------------" << "\n";
		cout << headerstrings[0] << "\n"; //This is the main meu
		cout << "[A] - Basic Arithmetic" << "\n";
		cout << "[G] - Geometry" << "\n";
		cout << "[T] - Trigonometry" << "\n";
		cout << "[N] - Number Systems" << "\n";
		cout << "\n" << displaystrings[0];
		cin >> choice_a; //This allows the user to select an option by inputting a character
		cout << "--------------------------------" << "\n";
		switch(choice_a) { //This code checks if the inputted character is supported or not. If it is not supported, it will return an error.
			case 'A': //This allows the user to select which type of calculation they want to do
				cout << headerstrings[1] << "\n";
				cout << "[A] - Addition" << "\n";
				cout << "[S] - Subtraction" << "\n";
				cout << "[M] - Multiplication" << "\n";
				cout << "[D] - Division" << "\n";
				cout << "[Q] - Modulus/Get Remainder" << "\n";
				cout << "[P] - Power" << "\n";
				cout << "[R] - Power Root" << "\n";
				cout << "\n" << displaystrings[0];
				cin >> choice_b;
				cout << "--------------------------------" << "\n";
				switch(choice_b) {
					case 'A':
						cout << "ADDITION:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput1 << "+" << doubleinput2 << "\n";
						cout << "="<< doubleinput1 + doubleinput2 << "\n";
						break;
					case 'S':
						cout << "SUBTRACTION:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput1 << "-" << doubleinput2 << "\n";
						cout << "="<< doubleinput1 - doubleinput2 << "\n";
						break;
					case 'M':
						cout << "MULTIPLICATION:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput1 << "*" << doubleinput2 << "\n";
						cout << "="<< doubleinput1 * doubleinput2 << "\n";
						break;
					case 'D':
						cout << "DIVISION:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput1 << "/" << doubleinput2 << "\n";
						cout << "="<< doubleinput1 / doubleinput2 << "\n";
						break;
					case 'Q':
						cout << "MODULUS/GET REMAINDER:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> intinput1 >> intinput2;
						cout << intinput1 << "%" << intinput2 << "\n";
						cout << "="<< intinput1 % intinput2 << "\n";
						break;
					case 'P':
						cout << "POWER:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput1 << "^" << doubleinput2 << "\n";
						cout << "="<< pow(doubleinput1, doubleinput2) << "\n";
						break;
					case 'R':
						cout << "POWER ROOT:" << "\n";
						cout << "\n" << "Enter two numbers>";
						cin >> doubleinput1 >> doubleinput2;
						cout << doubleinput2 << "v" << doubleinput1 << "\n";
						cout << "="<< pow(doubleinput1, (1/doubleinput2)) << "\n";
						break;
					default:
						cout << displaystrings[1] << "\n";
						break;
				}
				break;
			case 'G': //Some of these choices have sub-choices, while others do not
				cout << headerstrings[2] << "\n";
				cout << "[P] - Perimeters" << "\n";
				cout << "[C] - Circumference" << "\n";
				cout << "[A] - Areas" << "\n";
				cout << "[V] - Volumes" << "\n";
				cout << "[S] - Surface Areas" << "\n";
				cout << "[D] - Degrees To Radians" << "\n";
				cout << "[R] - Radians To Degrees" << "\n";
				cout << "\n" << displaystrings[0];
				cin >> choice_b;
				cout << "--------------------------------" << "\n";
				switch(choice_b) {
					case 'P':
						cout << "PERIMETERS:" << "\n"; //This allows the user to choose which shape they are solving for
						cout << "[s] - Perimeter of Square" << "\n"; //These are the subchoices
						cout << "[r] - Perimeter of Rectangle" << "\n";
						cout << "[p] - Perimeter of Parallelogram" << "\n";
						cout << "[t] - Perimeter of Triangle" << "\n";
						cout << "[T] - Perimeter of Trapezoid" << "\n";
						cout << "[R] - Perimeter of Rhombus" << "\n";
						cout << "\n" << displaystrings[0];
						cin >> choice_c;
						break;
					case 'A':
						cout << "AREAS:" << "\n";
						cout << "[c] - Area of Circle" << "\n";
						cout << "[s] - Area of Square" << "\n";
						cout << "[r] - Area of Rectangle" << "\n";
						cout << "[p] - Area of Parallelogram" << "\n";
						cout << "[t] - Area of Triangle" << "\n";
						cout << "[T] - Area of Trapezoid" << "\n";
						cout << "[R] - Area of Rhombus" << "\n";
						cout << "\n" << displaystrings[0];
						cin >> choice_c;
						break;
					case 'V':
						cout << "VOLUMES:" << "\n";
						cout << "[c] - Volume of Cube" << "\n";
						cout << "[s] - Volume of Sphere" << "\n";
						cout << "[r] - Volume of Rectangular Prism" << "\n";
						cout << "[n] - Volume of Non-Rectangular Prism" << "\n";
						cout << "[t] - Volume of Triangular Prism" << "\n";
						cout << "[P] - Volume of Pyramid" << "\n";
						cout << "[C] - Volume of Cone" << "\n";
						cout << "[h] - Volume of Hemisphere" << "\n";
						cout << "[e] - Volume of Ellipsoid" << "\n";
						cout << "\n" << displaystrings[0];
						cin >> choice_c;
						break;
					case 'S':
						cout << "SURFACE AREAS:" << "\n";
						cout << "[c] - Surface Area of Cube" << "\n";
						cout << "[s] - Surface Area of Sphere" << "\n";
						cout << "[r] - Surface Area of Rectangular Prism" << "\n";
						cout << "[n] - Surface Area of Non-Rectangular Prism" << "\n";
						cout << "[t] - Surface Area of Triangular Prism" << "\n";
						cout << "[P] - Surface Area of Pyramid" << "\n";
						cout << "[C] - Surface Area of Cone" << "\n";
						cout << "[h] - Surface Area of Hemisphere" << "\n";
						cout << "[e] - Surface Area of Ellipsoid" << "\n";
						cout << "\n" << displaystrings[0];
						cin >> choice_c;
						break;
					case 'C':
						cout << "CIRCUMFERENCE OF CIRCLE:" << "\n"; //Since the perimeter function doesn't support circle, this uses a separate function to calculate the circle's circumference
						cout << "\n" << "Enter the circle's diameter>";
						cin >> doubleinput1;
						cout << "="<< Circumference(doubleinput1/2) << "\n";
						break;
					case 'D':
						cout << "DEGREES TO RADIANS:" << "\n"; //One could argue that the degrees-to-radians and the radians-to-degrees should be in trigonometry, but these functions focus more on angles than actual trigonometry
						cout << "\n" << "Enter your angle>";
						cin >> doubleinput1;
						cout << "="<< DegreesToRadians(doubleinput1) << "\n";
						break;
					case 'R':
						cout << "RADIANS TO DEGREES:" << "\n";
						cout << "\n" << "Enter your angle>";
						cin >> doubleinput1;
						cout << "="<< RadiansToDegrees(doubleinput1) << "\n";
						break;
					default:
						cout << displaystrings[1] << "\n";
						break;
				}
				if (choice_b == 'P' || choice_b == 'A') { //This check makes things more convenient as switch(choice_c) is only needed once. Without this check, switch(choice_c) would be needed twice.
					cout << "--------------------------------" << "\n";
					switch(choice_c) {
						case 'c': //CIRCLE
							if (choice_b == 'A') { //Since the perimter function doesn't support circle, this check only checks for area
								cout << headerprefixstrings[1] << " CIRCLE:" << "\n";
								cout << "\n" << "Enter the circle's diameter>";
								cin >> doubleinput1;
								cout << "="<< Area(choice_c, doubleinput1/2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 's': //SQUARE
							if (choice_b == 'A') { //This check checks whether to compute for area or perimeter
								cout << headerprefixstrings[1] << " SQUARE:" << "\n";
								cout << "\n" << "Enter the square's side>";
								cin >> doubleinput1;
								cout << "="<< Area(choice_c, doubleinput1) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " SQUARE:" << "\n";
								cout << "\n" << "Enter the square's side>";
								cin >> doubleinput1;
								cout << "="<< Perimeter(choice_c, doubleinput1) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'r': //RECTANGLE
							if (choice_b == 'A') {
								cout << headerprefixstrings[1] << " RECTANGLE:" << "\n";
								cout << "\n" << "Enter the rectangle's length>";
								cin >> doubleinput1;
								cout << "Enter the rectangle's width>";
								cin >> doubleinput2;
								cout << "="<< Area(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " RECTANGLE:" << "\n";
								cout << "\n" << "Enter the rectangle's length>";
								cin >> doubleinput1;
								cout << "Enter the rectangle's width>";
								cin >> doubleinput2;
								cout << "="<< Perimeter(choice_c, doubleinput1, doubleinput2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'p': //PARALLELOGRAM
							if (choice_b == 'A') {
								cout << headerprefixstrings[1] << " PARALLELOGRAM:" << "\n";
								cout << "\n" << "Enter the parallelogram's base>";
								cin >> doubleinput1;
								cout << "Enter the parallelogram's height>";
								cin >> doubleinput2;
								cout << "="<< Area(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " PARALLELOGRAM:" << "\n";
								cout << "\n" << "Enter the parallelogram's length>";
								cin >> doubleinput1;
								cout << "Enter the parallelogram's width>";
								cin >> doubleinput2;
								cout << "="<< Perimeter(choice_c, doubleinput1, doubleinput2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 't': //TRIANGLE
							if (choice_b == 'A') {
								cout << headerprefixstrings[1] << " TRIANGLE:" << "\n";
								cout << "\n" << "Enter the triangle's base>";
								cin >> doubleinput1;
								cout << "Enter the triangle's height>";
								cin >> doubleinput2;
								cout << "="<< Area(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " TRIANGLE:" << "\n";
								cout << "\n" << "Enter the triangle's side a>";
								cin >> doubleinput1;
								cout << "Enter the triangle's side b>";
								cin >> doubleinput2;
								cout << "Enter the triangle's side c>";
								cin >> doubleinput3;
								cout << "="<< Perimeter(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'T': //TRAPEZOID
							if (choice_b == 'A') {
								cout << headerprefixstrings[1] << " TRAPEZOID:" << "\n";
								cout << "\n" << "Enter the trapezoid's side a>";
								cin >> doubleinput1;
								cout << "Enter the trapezoid's side b>";
								cin >> doubleinput2;
								cout << "Enter the trapezoid's height>";
								cin >> doubleinput3;
								cout << "="<< Area(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " TRAPEZOID:" << "\n";
								cout << "\n" << "Enter the trapezoid's side a>";
								cin >> doubleinput1;
								cout << "Enter the trapezoid's side b>";
								cin >> doubleinput2;
								cout << "Enter the trapezoid's side c>";
								cin >> doubleinput3;
								cout << "Enter the trapezoid's side d>";
								cin >> doubleinput4;
								cout << "="<< Perimeter(choice_c, doubleinput1, doubleinput2, doubleinput3, doubleinput4) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'R': //RHOMBUS
							if (choice_b == 'A') {
								cout << headerprefixstrings[1] << " RHOMBUS:" << "\n";
								cout << "\n" << "Enter the rhombus's diagonal a>";
								cin >> doubleinput1;
								cout << "Enter the rhombus's diagonal b>";
								cin >> doubleinput2;
								cout << "="<< Area(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'P') {
								cout << headerprefixstrings[0] << " RHOMBUS:" << "\n";
								cout << "\n" << "Enter the rhombus's side>";
								cin >> doubleinput1;
								cout << "="<< Perimeter(choice_c, doubleinput1) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						default:
							cout << displaystrings[1] << "\n";
							break;
					}
				}
				if (choice_b == 'V' || choice_b == 'S') {
					cout << "--------------------------------" << "\n";
					switch(choice_c) {
						case 'c': //CUBE
							if (choice_b == 'V') { //This check checks whether to compute for volume or surface area
								cout << headerprefixstrings[2] << " CUBE:" << "\n";
								cout << "\n" << "Enter the cube's side>";
								cin >> doubleinput1;
								cout << "="<< Volume(choice_c, doubleinput1) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " CUBE:" << "\n";
								cout << "\n" << "Enter the cube's side>";
								cin >> doubleinput1;
								cout << "="<< SurfaceArea(choice_c, doubleinput1) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 's': //SPHERE
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " SPHERE:" << "\n";
								cout << "\n" << "Enter the sphere's diameter>";
								cin >> doubleinput1;
								cout << "="<< Volume(choice_c, doubleinput1/2) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " SPHERE:" << "\n";
								cout << "\n" << "Enter the sphere's diameter>";
								cin >> doubleinput1;
								cout << "="<< SurfaceArea(choice_c, doubleinput1/2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'p': //RECTANGULAR PRISM
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " RECTANGULAR PRISM:" << "\n";
								cout << "\n" << "Enter the rectangular prism's length>";
								cin >> doubleinput1;
								cout << "Enter the rectangular prism's width>";
								cin >> doubleinput2;
								cout << "Enter the rectangular prism's height>";
								cin >> doubleinput3;
								cout << "="<< Volume(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " RECTANGULAR PRISM:" << "\n";
								cout << "\n" << "Enter the rectangular prism's length>";
								cin >> doubleinput1;
								cout << "Enter the rectangular prism's width>";
								cin >> doubleinput2;
								cout << "Enter the rectangular prism's height>";
								cin >> doubleinput3;
								cout << "="<< SurfaceArea(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'n': //NONRECTANGULAR PRISM
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " NON-RECTANGULAR PRISM:" << "\n";
								cout << "\n" << "Enter the non-rectangular prism's base>";
								cin >> doubleinput1;
								cout << "Enter the non-rectangular prism's height>";
								cin >> doubleinput2;
								cout << "="<< Volume(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " NON-RECTANGULAR PRISM:" << "\n";
								cout << "Enter the non-rectangular prism's base>";
								cin >> doubleinput1;
								cout << "="<< SurfaceArea(choice_c, doubleinput1) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'P': //PYRAMID
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " PYRAMID:" << "\n";
								cout << "\n" << "Enter the pyramid's base>";
								cin >> doubleinput1;
								cout << "Enter the pyramid's height>";
								cin >> doubleinput2;
								cout << "="<< Volume(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " PYRAMID:" << "\n";
								cout << "\n" << "Enter the pyramid's base>";
								cin >> doubleinput1;
								cout << "Enter the pyramid's height>";
								cin >> doubleinput2;
								cout << "="<< SurfaceArea(choice_c, doubleinput1, doubleinput2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'C': //CONE
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " CONE:" << "\n";
								cout << "\n" << "Enter the cone's radius>";
								cin >> doubleinput1;
								cout << "Enter the cone's height>";
								cin >> doubleinput2;
								cout << "="<< Volume(choice_c, doubleinput1, doubleinput2) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " CONE:" << "\n";
								cout << "\n" << "Enter the cone's radius>";
								cin >> doubleinput1;
								cout << "Enter the cone's height>";
								cin >> doubleinput2;
								cout << "="<< SurfaceArea(choice_c, doubleinput1, doubleinput2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'h': //HEMISPHERE
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " HEMISPHERE:" << "\n";
								cout << "\n" << "Enter the hemisphere's diameter>";
								cin >> doubleinput1;
								cout << "="<< Volume(choice_c, doubleinput1/2) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " HEMISPHERE:" << "\n";
								cout << "\n" << "Enter the hemisphere's diameter>";
								cin >> doubleinput1;
								cout << "="<< SurfaceArea(choice_c, doubleinput1/2) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						case 'e': //ELLIPSOID
							if (choice_b == 'V') {
								cout << headerprefixstrings[2] << " ELLIPSOID:" << "\n";
								cout << "\n" << "Enter the ellipsoid's axis a>";
								cin >> doubleinput1;
								cout << "Enter the ellipsoid's axis b>";
								cin >> doubleinput2;
								cout << "Enter the ellipsoid's axis c>";
								cin >> doubleinput3;
								cout << "="<< Volume(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else if (choice_b == 'S') {
								cout << headerprefixstrings[3] << " ELLIPSOID:" << "\n";
								cout << "\n" << "Enter the ellipsoid's axis a>";
								cin >> doubleinput1;
								cout << "Enter the ellipsoid's axis b>";
								cin >> doubleinput2;
								cout << "Enter the ellipsoid's axis c>";
								cin >> doubleinput3;
								cout << "="<< SurfaceArea(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							} else {
								cout << displaystrings[1] << "\n";
							}
							break;
						default:
							cout << displaystrings[1] << "\n";
							break;
					}
				}
				break;
			case 'T':
				cout << headerstrings[3] << "\n"; //This allows the user to choose trigonometric function or formula they will use
				cout << "[S] - Sine" << "\n";
				cout << "[C] - Cosine" << "\n";
				cout << "[T] - Tangent" << "\n";
				cout << "[P] - Pythagorean Theorem" << "\n";
				cout << "[L] - Law of Sines" << "\n";
				cout << "[O] - Law of Cosines" << "\n";
				cout << "\n" << displaystrings[0];
				cin >> choice_b;
				cout << "--------------------------------" << "\n";
				if (choice_b == 'S' || choice_b == 'C' || choice_b == 'T') { //This will allow the user to decide whether they will input a value in degrees or a value in radians
					switch(choice_b) {
						case 'S':
							cout << "SINE:" << "\n";
							break;
						case 'C':
							cout << "COSINE:" << "\n";
							break;
						case 'T':
							cout << "TANGENT:" << "\n";
							break;
						default:
							break;
					}
					cout << "[D] - Input is in Degrees" << "\n";
					cout << "[R] - Input is in Radians" << "\n";
					cout << "\n" << "What is your input in?>";
					cin >> choice_c;
					cout << "--------------------------------" << "\n";
					if (choice_c == 'D' || choice_c == 'R') { //This check allows for a more organized code
						if (choice_c == 'D') {
							headersuffix = headersuffixstrings[1];
						} else {
							headersuffix = headersuffixstrings[0];
						}
						switch(choice_b) {
							case 'S':
								cout << "SINE" << headersuffix << "\n";
								cout << "\n" << "Enter your angle>";
								cin >> doubleinput1;
								cout << "sin(" << doubleinput1 << ")" << "\n";
								cout << "=";
								if (choice_c == 'D') {
									cout << sin(DegreesToRadians(doubleinput1));
								} else {
									cout << sin(doubleinput1);
								}
								cout << "\n";
								break;
							case 'C':
								cout << "COSINE" << headersuffix << "\n";
								cout << "\n" << "Enter your angle>";
								cin >> doubleinput1;
								cout << "cos(" << doubleinput1 << ")" << "\n";
								cout << "=";
								if (choice_c == 'D') {
									cout << cos(DegreesToRadians(doubleinput1));
								} else {
									cout << cos(doubleinput1);
								}
								cout << "\n";
								break;
							case 'T':
								cout << "TANGENT" << headersuffix << "\n";
								cout << "\n" << "Enter your angle>";
								cin >> doubleinput1;
								cout << "tan(" << doubleinput1 << ")" << "\n";
								cout << "=";
								if (choice_c == 'D') {
									cout << tan(DegreesToRadians(doubleinput1));
								} else {
									cout << tan(doubleinput1);
								}
								cout << "\n";
								break;
							default:
								break;
						}
					}
				}
				else {
					switch(choice_b) {
						case 'P': //This allows the user to choose which value they are solving for
							cout << "PYTHAGOREAN THEOREM:" << "\n";
							cout << "[a] - Calculate for side a" << "\n";
							cout << "[b] - Calculate for side b" << "\n";
							cout << "[c] - Calculate for side c" << "\n";
							cout << "\n" << "What are you calculating for?>";
							cin >> choice_c;
							break;
						case 'L':
							cout << "LAW OF SINES:" << "\n";
							cout << "[a] - Calculate for side a" << "\n";
							cout << "[b] - Calculate for side b" << "\n";
							cout << "[A] - Calculate for angle A" << "\n";
							cout << "[B] - Calculate for angle B" << "\n";
							cout << "\n" << "What are you calculating for?>";
							cin >> choice_c;
							switch(choice_c) {
								case 'a':
									cout << "\n" << "Enter side b>";
									cin >> doubleinput1;
									cout << "Enter angle A>";
									cin >> doubleinput2;
									cout << "Enter angle B>";
									cin >> doubleinput3;
									break;
								case 'b':
									cout << "\n" << "Enter side a>";
									cin >> doubleinput1;
									cout << "Enter angle A>";
									cin >> doubleinput2;
									cout << "Enter angle B>";
									cin >> doubleinput3;
									break;
								case 'A':
									cout << "\n" << "Enter side a>";
									cin >> doubleinput1;
									cout << "Enter side b>";
									cin >> doubleinput2;
									cout << "Enter angle B>";
									cin >> doubleinput3;
									break;
								case 'B':
									cout << "\n" << "Enter side a>";
									cin >> doubleinput1;
									cout << "Enter side b>";
									cin >> doubleinput2;
									cout << "Enter angle A>";
									cin >> doubleinput3;
									break;
								default:
									cout << displaystrings[1] << "\n";
									break;
							}
							cout << "=" << LawOfSines(choice_c, doubleinput1, doubleinput2, doubleinput3) << "\n";
							break;
						case 'O':
							cout << "LAW OF COSINES:" << "\n";
							cout << "[a] - Calculate for side a" << "\n";
							cout << "[b] - Calculate for side b" << "\n";
							cout << "[c] - Calculate for side c" << "\n";
							cout << "\n" << "What are you calculating for?>";
							cin >> choice_c;
							break;
						default:
							cout << displaystrings[1] << "\n";
							break;
					}
					if (choice_b == 'P' || choice_b == 'O') { //Since 'P' and 'O' require the exact same inputs, this check is done for convenience.
						switch(choice_c) {
							case 'a':
								cout << "Enter side b>";
								cin >> doubleinput1;
								cout << "Enter side c>";
								cin >> doubleinput2;
								if (choice_b == 'O') {
									cout << "Enter angle A>";
									cin >> doubleinput3;
								}
								break;
							case 'b':
								cout << "Enter side a>";
								cin >> doubleinput1;
								cout << "Enter side c>";
								cin >> doubleinput2;
								if (choice_b == 'O') {
									cout << "Enter angle B>";
									cin >> doubleinput3;
								}
								break;
							case 'c':
								cout << "Enter side a>";
								cin >> doubleinput1;
								cout << "Enter side b>";
								cin >> doubleinput2;
								if (choice_b == 'O') {
									cout << "Enter angle C>";
									cin >> doubleinput3;
								}
								break;
							default:
								cout << displaystrings[1] << "\n";
								break;
						}
						cout << "=";
						if (choice_b == 'P') {
							cout << PythagoreanTheorem(choice_c, doubleinput1, doubleinput2);
						} else {
							cout << LawOfCosines(choice_c, doubleinput1, doubleinput2, doubleinput3);
						}
						cout << "\n";
					}
				}
				break;
			case 'N':
				cout << headerstrings[4] << "\n"; //This allows the user to choose which number system they will convert
				cout << "[B] - Convert Binary Number" << "\n";
				cout << "[O] - Convert Octal Number" << "\n";
				cout << "[D] - Convert Decimal Number" << "\n";
				cout << "[H] - Convert Hexadecimal Number" << "\n";
				cout << "\n" << displaystrings[0];
				cin >> choice_b;
				cout << "--------------------------------" << "\n";
				switch(choice_b) {
					case 'B': //This allows the user to choose to which number system they will convert their number to
						cout << "CONVERT BINARY NUMBER:" << "\n";
						cout << "[O] - Convert to Octal" << "\n";
						cout << "[D] - Convert to Decimal" << "\n";
						cout << "[H] - Convert to Hexadecimal" << "\n";
						cout << "\n" << "What are you converting to?>";
						cin >> choice_c;
						cout << "--------------------------------" << "\n";
						switch(choice_c) {
							case 'O':
								cout << headerprefixstrings[4] << " OCTAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< BinaryToOctal(intinput1) << "\n";
								break;
							case 'D':
								cout << headerprefixstrings[4] << " DECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< BinaryToDecimal(intinput1) << "\n";
								break;
							case 'H':
								cout << headerprefixstrings[4] << " HEXADECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< BinaryToHexadecimal(intinput1) << "\n";
								break;
							default:
								cout << displaystrings[1] << "\n";
								break;
						}
						break;
					case 'O':
						cout << "CONVERT OCTAL NUMBER:" << "\n";
						cout << "[B] - Convert to Binary" << "\n";
						cout << "[D] - Convert to Decimal" << "\n";
						cout << "[H] - Convert to Hexadecimal" << "\n";
						cout << "\n" << "What are you converting to?>";
						cin >> choice_c;
						cout << "--------------------------------" << "\n";
						switch(choice_c) {
							case 'B':
								cout << headerprefixstrings[5] << " BINARY:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< OctalToBinary(intinput1) << "\n";
								break;
							case 'D':
								cout << headerprefixstrings[5] << " DECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< OctalToDecimal(intinput1) << "\n";
								break;
							case 'H':
								cout << headerprefixstrings[5] << " HEXADECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< OctalToHexadecimal(intinput1) << "\n";
								break;
							default:
								cout << displaystrings[1] << "\n";
								break;
						}
						break;
					case 'D':
						cout << "CONVERT DECIMAL NUMBER:" << "\n";
						cout << "[B] - Convert to Binary" << "\n";
						cout << "[O] - Convert to Octal" << "\n";
						cout << "[H] - Convert to Hexadecimal" << "\n";
						cout << "\n" << "What are you converting to?>";
						cin >> choice_c;
						cout << "--------------------------------" << "\n";
						switch(choice_c) {
							case 'B':
								cout << headerprefixstrings[6] << " BINARY:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< DecimalToBinary(intinput1) << "\n";
								break;
							case 'O':
								cout << headerprefixstrings[6] << " OCTAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< DecimalToOctal(intinput1) << "\n";
								break;
							case 'H':
								cout << headerprefixstrings[6] << " HEXADECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> intinput1;
								cout << "="<< DecimalToHexadecimal(intinput1) << "\n";
								break;
							default:
								cout << displaystrings[1] << "\n";
								break;
						}
						break;
					case 'H':
						cout << "CONVERT HEXADECIMAL NUMBER:" << "\n";
						cout << "[B] - Convert to Binary" << "\n";
						cout << "[O] - Convert to Octal" << "\n";
						cout << "[D] - Convert to Decimal" << "\n";
						cout << "\n" << "What are you converting to?>";
						cin >> choice_c;
						cout << "--------------------------------" << "\n";
						switch(choice_c) {
							case 'B':
								cout << headerprefixstrings[7] << " BINARY:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> stringinput;
								cout << "="<< HexadecimalToBinary(stringinput) << "\n";
								break;
							case 'O':
								cout << headerprefixstrings[7] << " OCTAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> stringinput;
								cout << "="<< HexadecimalToOctal(stringinput) << "\n";
								break;
							case 'D':
								cout << headerprefixstrings[7] << " DECIMAL:" << "\n";
								cout << "\n" << "Enter your number>";
								cin >> stringinput;
								cout << "="<< HexadecimalToDecimal(stringinput) << "\n";
								break;
							default:
								cout << displaystrings[1] << "\n";
								break;
						}
						break;
					default:
						cout << displaystrings[1] << "\n"; //This is the error that gets returned if the user inputted an unsupported character
						break;
				}
				break;
			default:
				cout << displaystrings[1] << "\n";
				break;
		}
		cout << "--------------------------------" << "\n";
		cout << displaystrings[2];
		cin >> exitinput;
		switch(exitinput) {
			case 'Y':
			case 'y':
				exit = true;
				break;
			default:
				exit = false;
				break;
		}
	}
	while (exit==false);
	return 0;
}

double DegreesToRadians(double degrees) {
	double radians;
	radians = degrees * (pi/180.00);
	return radians;
}

double RadiansToDegrees(double radians) {
	double degrees;
	degrees = radians * (180.00/pi);
	return degrees;
}

int DecimalToBinary(int decimal) {
	if (decimal == 0) {
		return 0;
	}
	return (decimal % 2) + 10 * DecimalToBinary(decimal/2);
}

int DecimalToOctal(int decimal) {
	if (decimal == 0) {
		return 0;
	}
	return (decimal % 8) + 10 * DecimalToOctal(decimal/8); 
}

string DecimalToHexadecimal(int decimal) {
	if (decimal < static_cast<int>(16)) {
		return string(1, hexdigits[decimal]);
	}
	return DecimalToHexadecimal(decimal/16) + hexdigits[decimal % 16];
}

int BinaryToDecimal(int binary) {
	if (binary == 0) {
		return 0;
	}
	return (binary % 10) + 2 * BinaryToDecimal(binary/10);
}

int BinaryToOctal(int binary) {
	int decimal = BinaryToDecimal(binary);
	return DecimalToOctal(decimal);
}

string BinaryToHexadecimal(int binary) {
	int decimal = BinaryToDecimal(binary);
	return DecimalToHexadecimal(decimal);
}

int OctalToBinary(int octal) {
	int decimal = OctalToDecimal(octal);
	return DecimalToBinary(decimal);
}

int OctalToDecimal(int octal) {
	if (octal == 0) {
		return 0;
	}
	return (octal % 10) + 8 * OctalToDecimal(octal/10);
}

string OctalToHexadecimal(int octal) {
	int decimal = OctalToDecimal(octal);
	return DecimalToHexadecimal(decimal);
}

int HexadecimalToDecimal(string hexadecimal) {
	return stoi(hexadecimal, nullptr, 16);
}

int HexadecimalToBinary(string hexadecimal) {
	int decimal = HexadecimalToDecimal(hexadecimal);
	return DecimalToBinary(decimal);
}

int HexadecimalToOctal(string hexadecimal) {
	int decimal = HexadecimalToDecimal(hexadecimal);
	return DecimalToOctal(decimal);
}

double PythagoreanTheorem(char missing, double num1, double num2) {
	double a,b,c,sqr;
	switch(missing) {
		case 'a':
			b = num1;
			c = num2;
			sqr = pow(c,2) - pow(b,2);
			a = sqrt(sqr);
			return a;
			break;
		case 'b':
			a = num1;
			c = num2;
			sqr = pow(c,2) - pow(a,2);
			b = sqrt(sqr);
			return b;
			break;
		case 'c':
		default:
			a = num1;
			b = num2;
			sqr = pow(a,2) + pow(b,2);
			c = sqrt(sqr);
			return c;
			break;
	}
}

double LawOfSines(char missing, double num1, double num2, double num3) {
	double a,b,A,B;
	switch(missing) {
		case 'a':
			b = num1;
			A = DegreesToRadians(num2);
			B = DegreesToRadians(num3);
			a = b * (sin(A)/sin(B));
			return a;
			break;
		case 'b':
			a = num1;
			A = DegreesToRadians(num2);
			B = DegreesToRadians(num3);
			b = a * (sin(B)/sin(A));
			return b;
			break;
		case 'A':
			a = num1;
			b = num2;
			B = DegreesToRadians(num3);
			A = RadiansToDegrees(asin((a*sin(B))/b));
			return A;
			break;
		case 'B':
			a = num1;
			b = num2;
			A = DegreesToRadians(num3);
			B = RadiansToDegrees(asin((b*sin(A))/a));
			return B;
			break;
		default:
			return 0.0;
			break;
	}
}

double LawOfCosines(char missing, double num1, double num2, double angle) {
	double a,b,c,sqr,radians;
	switch(missing) {
		case 'a':
			b = num1;
			c = num2;
			sqr = (2*b*c) * cos(DegreesToRadians(angle));
			a = sqrt(sqr);
			return a;
			break;
		case 'b':
			a = num1;
			c = num2;
			sqr = (2*a*c) * cos(DegreesToRadians(angle));
			b = sqrt(sqr);
			return b;
			break;
		case 'c':
			a = num1;
			b = num2;
			sqr = (2*a*b) * cos(DegreesToRadians(angle));
			c = sqrt(sqr);
			return c;
			break;
		default:
			return 0.0;
			break;
	}
}

double Perimeter(char shape, double val1, double val2, double val3, double val4) {
	double side = val1;
	double length = val1, width = val2;
	double tside1 = val1, tside2 = val2, tside3 = val3;
	double trside1 = val1, trside2 = val2, trside3 = val3, trside4 = val4;
	switch(shape) {
		case 's': //SQUARE
		case 'R': //RHOMBUS
			return side * 4;
			break;
		case 'r': //RECTANGLE
		case 'p': //PARALLELOGRAM
			return 2 * (length + width);
			break;
		case 't': //TRIANGLE
			return tside1 + tside2 + tside3;
			break;
		case 'T': //TRAPEZOID
			return trside1 + trside2 + trside3 + trside4;
			break;
		default:
			return 0.0;
			break;
	}
}

double Circumference(double radius) {
	return 2 * pi * radius;
}

double Area(char shape, double val1, double val2, double val3) {
	double radius = val1;
	double side = val1;
	double length = val1, width = val2;
	double pbase = val1, pheight = val2;
	double tbase = val1, theight = val2;
	double trside1 = val1, trside2 = val2, trheight = val3;
	double diag1 = val1, diag2 = val2;
	switch(shape) {
		case 'c': //CIRCLE
			return pi * pow(radius, 2.0);
			break;
		case 's': //SQUARE
			return side * side;
			break;
		case 'r': //RECTANGLE
			return length * width;
			break;
		case 'p': //PARALLELOGRAM
			return pbase * pheight;
			break;
		case 't': //TRIANGLE
			return (1.0/2.0) * (tbase * theight);
			break;
		case 'T': //TRAPEZOID
			return (1.0/2.0) * (trside1 + trside2) * trheight;
			break;
		case 'R': //RHOMBUS
			return (1.0/2.0) * diag1 * diag2;
			break;
		default:
			return 0;
			break;
	}
}

double Volume(char shape, double val1, double val2, double val3) {
	double radius = val1, cheight = val2;
	double side = val1;
	double plength = val1, pwidth = val2, pheight = val3;
	double base = val1, height = val2;
	double tbase = val1, theight = val2, tlength = val3;
	double prside1 = val1, prside2 = val2, prheight = val3;
	double diag1 = val1, diag2 = val2;
	double eax1 = val1, eax2 = val2, eax3 = val3;
	switch(shape) {
		case 's': //SPHERE
			return (4.0/3.0) * pi * pow(radius, 3);
			break;
		case 'c': //CUBE
			return pow(side, 3);
			break;
		case 'p': //RECTANGULAR PRISM/PARALLELEPIPED
			return plength * pwidth * pheight;
			break;
		case 'n': //NONRECTANGULAR PRISM
			return base * height;
			break;
		case 't': //TRIANGULAR PRISM
			return (1.0/2.0) * (tbase * theight) * tlength;
			break;
		case 'P': //PYRAMID
			return (1.0/3.0) * (tbase * theight);
			break;
		case 'C': //CONE
			return (1.0/3.0) * pi * (radius * radius) * cheight;
		case 'h': //HEMISPHERE
			return ((4.0/3.0) * pi * pow(radius, 3) ) / 2;
			break;
		case 'e': //ELLIPSOID
			return (4.0/3.0) * pi * eax1 * eax2 * eax3;
		default:
			return 0.0;
			break;
	}
}

double SurfaceArea(char shape, double val1, double val2, double val3) {
	double radius = val1, cheight = val2;
	double side = val1;
	double plength = val1, pwidth = val2, pheight = val3;
	double base = val1, height = val2;
	double tbase = val1, theight = val2, tlength = val3;
	double prside1 = val1, prside2 = val2, prheight = val3;
	double diag1 = val1, diag2 = val2;
	double eax1 = val1, eax2 = val2, eax3 = val3;
	switch(shape) {
		case 's': //SPHERE
			return 4.0 * pi * (radius * radius);
			break;
		case 'c': //CUBE
			return 6.0 * (side * side);
			break;
		case 'p': //RECTANGULAR PRISM/PARALLELEPIPED
			return 2.0 * ((plength * pwidth) + (plength * pheight) + (pwidth * pheight));
			break;
		case 'n': //NONRECTANGULAR PRISM
			return (2.0 * base) ;
			break;
		case 't': //TRIANGULAR PRISM
			return (1.0/2.0) * (tbase * theight) * tlength;
			break;
		case 'P': //PYRAMID
			return (1.0/3.0) * (tbase * theight);
			break;
		case 'C': //CONE
			return (1.0/3.0) * pi * (radius * radius) * cheight;
		case 'h': //HEMISPHERE
			return ( (4.0/3.0) * pi * pow(radius, 3) ) / 2;
			break;
		case 'e': //ELLIPSOID
			return (4.0/3.0) * pi * eax1 * eax2 * eax3;
		default:
			return 0.0;
			break;
	}
}
