#include<iostream>
#include<fstream>

using namespace std;



int main()
{

    std::string filename= "testfile.txt";

    std::ofstream outfile(filename);

    if(outfile.is_open())
    {
        outfile<<"Hii it is a test file \n";
        outfile<<"code in c++ ";
        outfile<<"I am best developer in the word and i am good developer ";
        outfile.close();
    }
    std::ifstream infile(filename);
    if(infile.is_open())
    {
            std::string line;
            while(std::getline(infile,line))
            {
                std::cout<<line<<"\n";
            }

        infile.close();
    }
// Append file
std::ofstream appedfile(filename, std::ios::app);
if(appedfile.is_open())
{
    appedfile<<"append in the file basic "<<"\n";
    appedfile.close();
}


}