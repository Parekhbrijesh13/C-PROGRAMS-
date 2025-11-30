#include<iostream.h>
#include<conio.h>
#include<fstream.h>

	int main()
	{
		clrscr();
		ofstream  file;
		file.open("myname.txt");
		if(file)
		{
			cout<<"OPEN FILE/created";
		}
		else
		{
			cout<<"ERROR IN OPENING FILE.";
		}
		file << "BRIJESH";
		file << "PAYAL";
		file.close();
		getch();
		return 0;
	}