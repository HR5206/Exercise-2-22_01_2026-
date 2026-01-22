#include "iostream"
#include "fstream"
#include "string"
#include "stdlib.h"
#include "time.h"
#include "Array.cpp"

using namespace std;

class RandomNumberGenerator
{
    private:

        string fileName;
        Array *a;
        int numbersToRead, numbersToGenerate;

    public: 

        RandomNumberGenerator(string FileName)
        {
            fileName = FileName;
        }

        void GenerateNumbersToFile()
        {
            cout<<"Enter the number of elements to be generated: ";
            cin>>numbersToGenerate;

            ofstream fout(fileName);
            srand((long int) clock());

            for (int i = 0; i < numbersToGenerate; i++)
            {
                fout<<rand() % 30000<<"\t";
            }

            fout.close();
            cout<<endl;
        }

        Array* copyToArray()
        {
            cout<<"Enter the number of elements to read: ";
            cin>>numbersToRead;

            a = new Array(numbersToRead);

            ifstream fin(fileName);

            int i = 0;
            while (i < numbersToRead && fin>>a -> array[i])
            {
                i++;
            }

            fin.close();

            return a;
        }
};