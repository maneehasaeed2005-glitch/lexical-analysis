#include <iostream>
#include <fstream>
#include <string>
#include "lexer.h"

using namespace std;


int main()
{
    ifstream file("input.txt");


    if(!file)
    {
        cout<<"Input file not found";
        return 1;
    }


    string code;
    string line;


    while(getline(file,line))
    {
        code += line;
        code += "\n";
    }


    file.close();


    cout<<"LEXICAL ANALYZER OUTPUT\n\n";

    analyze(code);


    return 0;
}