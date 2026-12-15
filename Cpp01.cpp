//legb
//local , encolosed(in class) , global, built-in

#include<iostream.h>
class students
{
	public:
		int roll_no;
		int std;
		int admission_year;
		int adm_no;
		int fees=2500;
		string books[5][2];
		
		int count_borrow=0;
		
		students(string n, int roll,int ad)
		
		void fees_till_date()
		{
			int yr_diff = 2026-admission_year;
			cout << (100000*yr_diff);
		}
		void book_borrow(string name_of_books,string date_of_borrow)
		{
			
		}
		void check_borrow(string book_name)
		{
			
		}
		void insert_marks()
		{
			
		}
		void calculate_percentage()
		{
			
		}
}
main()
{
	
}