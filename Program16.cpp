//16.	WAP to create a class named 'Book'. The data members should be book name, author name, publication name, price 
//and number of pages. Write following functionalities - find data by book name, find books by author name, find book by publication name, 
//find books between price range, display records of all the books. [Use array of objects, array objects to functions and array of objects to pointers]

#include<iostream>
#include<string.h>
using namespace std;

class Book
{
 	int price, pages;
 	char bookName[50],authorName[50],publicationName[50];
 	
 	public:
 		void getData();
 		void showData();
 		void bookByName(Book [],int);
 		void bookByAuthor(Book *,int);
 		void bookByPublication(Book [],int);
 		void bookByPrice(Book *,int);
};

void Book :: getData()
{
  cout<<"Enter a Book Name=>"<<endl;
  cin.ignore();
  cin.getline(bookName,50);
  
  cout<<"Enter an Author Name=>"<<endl;
  cin.getline(authorName,50);
  
  cout<<"Enter a Publication Name=>"<<endl;
  cin.getline(publicationName,50);
  
  cout<<"Enter a Price for Book=>"<<endl;
  cin>>price;
  
  cout<<"Enter a Number of pages for Book=>"<<endl;
  cin>>pages;	
}

void Book ::showData()
{
	cout<<"BOOK NAME: "<<bookName<<endl;
	cout<<"AUTHOR NAME: "<<authorName<<endl;
	cout<<"PUBLICATION NAME: "<<publicationName<<endl;
	cout<<"PRICE: "<<price<<endl;
    cout<<"No. Of PAGES: "<<pages<<endl;
}

void Book::bookByName(Book b[], int n)
{
	int found = 0;
	char name[50];
	cout << "\nEnter Book Name to search: "<<endl;
    cin.ignore();
	cin.getline(name, 50);
	
	for (int i = 0; i < n; i++)
	{
	if (strcmp(b[i].bookName, name) == 0)
	{
	  b[i].showData();
	  found = 1;
	}
	}
	if (!found)
	cout << "No book found with that name.\n";
}

void Book::bookByAuthor(Book *b, int n)
{
	char a_name[50];
	cout << "Enter Author Name to search: "<<endl;
	cin.ignore();
	cin.getline(a_name, 50);
	
	int found = 0;
	for (int i = 0; i < n; i++)
	{
	if (strcmp((b + i)->authorName, a_name) == 0)
	{
	(b + i)->showData();
	found = 1;
	}
	}
	if (!found)
	cout << "No book found with that author.\n";
}

void Book::bookByPublication(Book b[], int n)
{
	int found = 0;
	char p_name[50];
	
	cout << "\nEnter Publication Name to search: ";
	cin.ignore();
	cin.getline(p_name, 50);
	

	for (int i = 0; i < n; i++)
	{
	if (strcmp(b[i].publicationName, p_name) == 0)
	{
		b[i].showData();
		found = 1;
	}
	}
	if (!found)
	cout << "No book found with that publication.\n";
}

void Book::bookByPrice(Book *b, int n)
{
	
	int min, max,found=0;
	cout << "Enter Minimum Price: "<<endl;
	cin >> min;
	cout << "Enter Maximum Price: "<<endl;
	cin >> max;
	

	for (int i = 0; i < n; i++)
	{
		if ((b + i)->price >= min && (b + i)->price <= max)
		{
		(b + i)->showData();
		found = 1;
	}
	}
	if (!found)
	cout << "No books found in this price range.\n";
}

int main()
{
	Book b[50], obj;
	
	int n,choice;
    cout << "Enter number of books: "<<endl;
    cin >> n;
	
	for (int i = 0; i < n; i++)
	{
	  cout << "Enter details for Book " << (i + 1) <<endl;
	  b[i].getData();
	}
	

do
{
	cout << "1. Find Book by Name"<<endl;
	cout << "2. Find Books by Author"<<endl;
	cout << "3. Find Books by Publication"<<endl;
	cout << "4. Find Books by Price Range"<<endl;
	cout << "5. Display All Books"<<endl<<endl;
	cout << "Enter choice: "<<endl;
	cin >> choice;

	switch (choice)
	{
		case 1:
		obj.bookByName(b, n);
		break;
		case 2:
		obj.bookByAuthor(b, n);
		break;
		case 3:
		obj.bookByPublication(b, n);
		break;
		case 4:
		obj.bookByPrice(b, n);
		break;
		case 5:
		for (int i = 0; i < n; i++)
		b[i].showData();
		break;
		default:
		cout << "Invalid choice!"<<endl;
		break;
	}
  } while (choice != 0);
	
	
	return 0;
}

/*
Enter number of books:
3
Enter details for Book 1
Enter a Book Name=>
Shyam chi Aai
Enter an Author Name=>
Sane Guraji
Enter a Publication Name=>
Sarthi
Enter a Price for Book=>
200
Enter a Number of pages for Book=>
150
Enter details for Book 2
Enter a Book Name=>
Bhagwad Geeta
Enter an Author Name=>
Shree Krushna
Enter a Publication Name=>
Dev Publication
Enter a Price for Book=>
500
Enter a Number of pages for Book=>
1050
Enter details for Book 3
Enter a Book Name=>
Mahabharat
Enter an Author Name=>
Shivaji Savant
Enter a Publication Name=>
Nirali Publication
Enter a Price for Book=>
500
Enter a Number of pages for Book=>
600
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
2
Enter Author Name to search:
Sane Guraji
BOOK NAME: Shyam chi Aai
AUTHOR NAME: Sane Guraji
PUBLICATION NAME: Sarthi
PRICE: 200
No. Of PAGES: 150
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
5
BOOK NAME: Shyam chi Aai
AUTHOR NAME: Sane Guraji
PUBLICATION NAME: Sarthi
PRICE: 200
No. Of PAGES: 150
BOOK NAME: Bhagwad Geeta
AUTHOR NAME: Shree Krushna
PUBLICATION NAME: Dev Publication
PRICE: 500
No. Of PAGES: 1050
BOOK NAME: Mahabharat
AUTHOR NAME: Shivaji Savant
PUBLICATION NAME: Nirali Publication
PRICE: 500
No. Of PAGES: 600
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
9
Invalid choice!
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
1

Enter Book Name to search:
Shyam chi Aai
BOOK NAME: Shyam chi Aai
AUTHOR NAME: Sane Guraji
PUBLICATION NAME: Sarthi
PRICE: 200
No. Of PAGES: 150
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
3

Enter Publication Name to search: Nirali
No book found with that publication.
1. Find Book by Name
2. Find Books by Author
3. Find Books by Publication
4. Find Books by Price Range
5. Display All Books

Enter choice:
*/
