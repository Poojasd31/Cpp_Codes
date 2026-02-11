//17.	WAP to create a class named 'Mobile'. The data members should be brand name, model number, 
//screen size, colour, price, memory, warranty, star ratings. Write the following functionalities - 
//find mobiles by brand name, find mobiles by model number, find mobiles by screen size, find mobile by specific colour, 
//find mobiles between a given price range, find mobiles by amount of memory, find mobiles by max to min warranty, find mobiles by max to min star ratings. 
//[Use array of objects, array of objects to functions and array of objects to pointers]

#include<iostream>
#include<string.h>

using namespace std;

class Mobile 
{
	int price, warranty, modelNo, screenSize, memory, starRating;
	char brandName[50], color[50];
	
	public:
		void getData();
		void showData();
		void mobileByBrandName(Mobile[], int);
		void mobileByModelNo(Mobile[], int);
		void mobileByScreenSize(Mobile[], int);
		void mobileByColor(Mobile[], int);
		void mobileByPrice(Mobile*, int);
		void mobileByMemory(Mobile[], int);
		void mobileByWarranty(Mobile*, int);
		void mobileByStarRatings(Mobile*, int);
};

void Mobile::getData() 
{

	cout << "Enter Mobile Brand Name: ";
	cin.ignore();
	cin.getline(brandName, 50);
	
	cout << "Enter Color for Mobile: ";
	cin.getline(color, 50);
	
	cout << "Enter Model Number: ";
	cin >> modelNo;
	
	cout << "Enter Screen Size: ";
	cin >> screenSize;
	
	cout << "Enter Memory (GB): ";
	cin >> memory;
	
	cout << "Enter Star Ratings: ";
	cin >> starRating;
	
	cout << "Enter Price for Mobile: ";
	cin >> price;
	
	cout << "Enter Warranty in Years: ";
	cin >> warranty;
}

void Mobile::showData() 
{
cout << "-----------------MOBILE----------------" << endl;
cout << "Brand Name: " << brandName << endl;
cout << "Color: " << color << endl;
cout << "Model No: " << modelNo << endl;
cout << "Screen Size: " << screenSize << endl;
cout << "Memory: " << memory <<endl;
cout << "Star Ratings: " << starRating << endl;
cout << "Price: " << price << endl;
cout << "Warranty: " << warranty << endl;
}

void Mobile::mobileByBrandName(Mobile m[], int n) 
{
	int found = 0;
	char b_name[50];
	cout << "Enter Brand Name to search: ";
	cin.ignore();
	cin.getline(b_name, 50);

	for (int i = 0; i < n; i++) 
	{
	 if (strcmp(m[i].brandName, b_name) == 0) 
	 {
 	 m[i].showData();
	 found = 1;
	 }
	}
   if (!found)
   cout << "Not found\n";
}

void Mobile::mobileByModelNo(Mobile m[], int n) 
{
	int found = 0, model_no;
	cout << "Enter Model Number to search: ";
	cin >> model_no;
	
	for (int i = 0; i < n; i++) 
	{
		if (m[i].modelNo == model_no) 
		{
		m[i].showData();
		found = 1;
	   }
	}
	if (!found)
	cout << "Not found\n";
}

void Mobile::mobileByScreenSize(Mobile m[], int n) 
{
	int found = 0, screen_size;
	cout << "Enter Screen Size to search: ";
	cin >> screen_size;

	for (int i = 0; i < n; i++) 
	{
	 if (m[i].screenSize == screen_size) 
	 {
		m[i].showData();
		found = 1;
	 }
	}
	if (!found)
	cout << "Not found\n";
}

void Mobile::mobileByColor(Mobile m[], int n)
{
	int found = 0;
	char m_color[50];
	cin.ignore();
	cout << "Enter Color to search: ";
	cin.getline(m_color, 50);

for (int i = 0; i < n; i++) 
{
	if (strcmp(m[i].color, m_color) == 0) 
	{
		m[i].showData();
		found = 1;
    }
}
	if (!found)
	cout << "Not found\n";
}

void Mobile::mobileByPrice(Mobile* m, int n) 
{
	int min, max, found = 0;
	cout << "Enter Minimum Price: ";
	cin >> min;
	cout << "Enter Maximum Price: ";
	cin >> max;

for (int i = 0; i < n; i++) 
{
	if ((m + i)->price >= min && (m + i)->price <= max) 
	{
		(m + i)->showData();
		found = 1;
	}
}
	if (!found)
	cout << "No found\n";
}

void Mobile::mobileByMemory(Mobile m[], int n)
{
	int found = 0, m_memory;
	cout << "Enter Memory (GB) to search: ";
	cin >> m_memory;

	for (int i = 0; i < n; i++) 
	{
		if (m[i].memory == m_memory) 
		{
			m[i].showData();
			found = 1;
	    }
	}
	if (!found)
	cout << "Not found\n";
}

void Mobile::mobileByWarranty(Mobile* m, int n) 
{
	int min, max, found = 0;
	cout << "Enter Minimum Warranty: ";
	cin >> min;
	cout << "Enter Maximum Warranty: ";
	cin >> max;

	for (int i = 0; i < n; i++) 
	{
		if ((m + i)->warranty >= min && (m + i)->warranty <= max) 
		{
			(m + i)->showData();
			found = 1;
	   }
	}
	if (!found)
	cout << "No found\n";
}

void Mobile::mobileByStarRatings(Mobile* m, int n) 
{
	int min, max, found = 0;
	cout << "Enter Minimum Star Rating: ";
	cin >> min;
	cout << "Enter Maximum Star Rating: ";
	cin >> max;

for (int i = 0; i < n; i++) 
{
	if ((m + i)->starRating >= min && (m + i)->starRating <= max) 
	{
	(m + i)->showData();
	found = 1;
   }
}
	if (!found)
	cout << "No found\n";
}

int main() 
{
	Mobile mob[50], obj;
	int n, choice;

	cout << "Enter number of mobiles: ";
	cin >> n;

	for (int i = 0; i < n; i++) 
	{
		cout << "\nEnter details for Mobile " << (i + 1) << endl;
		mob[i].getData();
	}

	do {
		cout << "\n------ MENU ------\n";
		cout << "1. Find Mobile by Brand Name\n";
		cout << "2. Find Mobile by Model Number\n";
		cout << "3. Find Mobile by Screen Size\n";
		cout << "4. Find Mobile by Color\n";
		cout << "5. Find Mobile by Price Range\n";
		cout << "6. Find Mobile by Memory\n";
		cout << "7. Find Mobile by Warranty Range\n";
		cout << "8. Find Mobile by Star Ratings Range\n";
		cout << "9. Display all Mobiles\n";
		cout << "10. Exit\n";
		cout << "Enter choice: ";
		cin >> choice;
	
	switch (choice) 
	{
		case 1:
		 obj.mobileByBrandName(mob, n);
		break;
		case 2:
		 obj.mobileByModelNo(mob, n);
		break;
		case 3:
		 obj.mobileByScreenSize(mob, n);
		break;
		case 4:
		 obj.mobileByColor(mob, n);
		break;
		case 5:
		 obj.mobileByPrice(mob, n);
		break;
		case 6:
		 obj.mobileByMemory(mob, n);
		break;
		case 7:
		 obj.mobileByWarranty(mob, n);
		break;
		case 8:
		 obj.mobileByStarRatings(mob, n);
		break;
		case 9:
		 for (int i = 0; i < n; i++)
		  mob[i].showData();
		break;
		case 10:
		 cout << "Exiting program...\n";
		break;
		default:
		 cout << "Invalid choice!\n";
	}
	} while (choice != 10);

return 0;
}


/*
Enter number of mobiles: 3

Enter details for Mobile 1
Enter Mobile Brand Name: Apple
Enter Color for Mobile: White
Enter Model Number: 123
Enter Screen Size: 5
Enter Memory (GB): 128
Enter Star Ratings: 5
Enter Price for Mobile: 55000
Enter Warranty in Years: 2

Enter details for Mobile 2
Enter Mobile Brand Name: Samsung
Enter Color for Mobile: Red
Enter Model Number: 234
Enter Screen Size: 6
Enter Memory (GB): 64
Enter Star Ratings: 4
Enter Price for Mobile: 22000
Enter Warranty in Years: 2

Enter details for Mobile 3
Enter Mobile Brand Name: Vivi
Enter Color for Mobile: Blue
Enter Model Number: 567
Enter Screen Size: 5
Enter Memory (GB): 128
Enter Star Ratings: 3
Enter Price for Mobile: 20000
Enter Warranty in Years: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 1
Enter Brand Name to search: Apple
-----------------MOBILE----------------
Brand Name: Apple
Color: White
Model No: 123
Screen Size: 5
Memory: 128
Star Ratings: 5
Price: 55000
Warranty: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 9
-----------------MOBILE----------------
Brand Name: Apple
Color: White
Model No: 123
Screen Size: 5
Memory: 128
Star Ratings: 5
Price: 55000
Warranty: 2
-----------------MOBILE----------------
Brand Name: Samsung
Color: Red
Model No: 234
Screen Size: 6
Memory: 64
Star Ratings: 4
Price: 22000
Warranty: 2
-----------------MOBILE----------------
Brand Name: Vivi
Color: Blue
Model No: 567
Screen Size: 5
Memory: 128
Star Ratings: 3
Price: 20000
Warranty: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 6
Enter Memory (GB) to search: 128
-----------------MOBILE----------------
Brand Name: Apple
Color: White
Model No: 123
Screen Size: 5
Memory: 128
Star Ratings: 5
Price: 55000
Warranty: 2
-----------------MOBILE----------------
Brand Name: Vivi
Color: Blue
Model No: 567
Screen Size: 5
Memory: 128
Star Ratings: 3
Price: 20000
Warranty: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 8
Enter Minimum Star Rating: 5
Enter Maximum Star Rating: 5
-----------------MOBILE----------------
Brand Name: Apple
Color: White
Model No: 123
Screen Size: 5
Memory: 128
Star Ratings: 5
Price: 55000
Warranty: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 5
Enter Minimum Price: 40000
Enter Maximum Price: 60000
-----------------MOBILE----------------
Brand Name: Apple
Color: White
Model No: 123
Screen Size: 5
Memory: 128
Star Ratings: 5
Price: 55000
Warranty: 2

------ MENU ------
1. Find Mobile by Brand Name
2. Find Mobile by Model Number
3. Find Mobile by Screen Size
4. Find Mobile by Color
5. Find Mobile by Price Range
6. Find Mobile by Memory
7. Find Mobile by Warranty Range
8. Find Mobile by Star Ratings Range
9. Display all Mobiles
10. Exit
Enter choice: 10
Exiting program...

--------------------------------
Process exited after 161.5 seconds with return value 0
Press any key to continue . . .
*/
