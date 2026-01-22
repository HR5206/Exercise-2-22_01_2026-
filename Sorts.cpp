#include "iostream"
#include "RandomNumberGenerartor.cpp"

using namespace std;


class QuickSort
{
	private:
	
		Array *a;
		int size;
		
		int Partition(Array *a, int p, int r)
		{
			int x = a -> array[r];
			int i = p - 1;
			
			for (int j = p; j < r; j++)
			{
				if (a -> array[j] <= x)
				{
					i += 1;
					a -> Swap(i, j);
				}
			}
			
			a -> Swap(i + 1, r);
			
			return i + 1;
		}
		
		void quickSort(Array *a, int p, int r)
		{
			if (p < r)
			{
				int q = Partition(a, p, r);
				quickSort(a, p, q - 1);
				quickSort(a, q + 1, r);
			}
		}
		
	public: 
	
		QuickSort(Array *A)
		{
			a = A;
			size = A -> size;
		}
		
		void sort()
		{
			int p = 0;
			int r = a -> size - 1;
			
			quickSort(a, p, r);
			
			a -> printArray();
		}
};

class RandomizedQuickSort
{
	private:
	
		Array *a;
		int size;
		
		int Partition(Array *a, int p, int r)
		{
			int x = a -> array[r];
			int i = p - 1;
			
			for (int j = p; j < r; j++)
			{
				if (a -> array[j] <= x)
				{
					i += 1;
					a -> Swap(i, j);
				}
			}
			
			a -> Swap(i + 1, r);
			
			return i + 1;
		}
		
		int Random(int p, int r)
		{
			int size = r - p + 1;
			
			srand((long int) clock());
			
			return random() % size;
		}
		
		void RandomizedPartition(Array *a, int p, int r)
		{
			int i = Random(p, r);
			
			a -> Swap(r, i);
			
			Partition(a, p, r);
		}
		
		
		void randomizedQuickSort(Array *a, int p, int r)
		{
			if (p < r)
			{
				int q = Partition(a, p, r);
				randomizedQuickSort(a, p, q - 1);
				randomizedQuickSort(a, q + 1, r);
			}
		}
		
	public: 
	
		RandomizedQuickSort(Array *A)
		{
			a = A;
			size = A -> size;
		}
		
		void sort()
		{
			int p = 0;
			int r = a -> size - 1;
			
			randomizedQuickSort(a, p, r);
			
			a -> printArray();
		}
};



/*Objective, algorithm, programcode, screenshot and screenshot of the tabular column and screenshot of graph, inference; */
