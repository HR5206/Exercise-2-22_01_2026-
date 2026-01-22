#include "iostream"

using namespace std;

class Array
{
	public:
	
		int *array;
		int size;
		
		Array() {}
		
		Array(int Size)
		{
			array = new int[size];
			size = Size;
		}
		
		void printArray()
		{
			for (int i = 0; i < size; i++)
			{
				cout<<"array["<<i<<"]: "<<array[i]<<endl;
			}
			cout<<endl;
		}
		
		void Swap(int index1, int index2)
		{
			int temp = array[index1];
			array[index1] = array[index2];
			array[index2] = temp;
		}
};
