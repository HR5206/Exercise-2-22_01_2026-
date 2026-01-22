#include "iostream"
#include "Sorts.cpp"

using namespace std;


int main()
{
	cout<<"\n-------Quick sort-------\n"<<endl;
	
	RandomNumberGenerator random("input.txt");
	
	random.GenerateNumbersToFile();
	
	Array *array = random.copyToArray();
	
	QuickSort q(array);
	
	q.sort();
	
	cout<<"\n-------Randomized Quick Sort-------\n"<<endl;
	
	random.GenerateNumbersToFile();
	
	Array *array2 = random.copyToArray();
	
	RandomizedQuickSort r(array2);
	
	r.sort();

	return 0;
}
