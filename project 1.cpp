// The project requires building a grading system that processes marks for multiple students and subjects.
// The program should accept input for each student’s name, roll number, and marks, 
// then compute total marks, percentage, and grade based on predefined criteria.
//  It should display a formatted report showing all students’ results, including top performers. 
// The implementation must use arrays or structures to store student data efficiently. 
// The system may also include options to search for a specific student or calculate class averages.
#include<iostream>
#include<iomanip>			//to use setw
using namespace std;
int main(){
	int student_no,subjects,total=0;
	cout<<"enter number of students for entering marks: ";
	cin>>student_no;
	cout<<"enter number of subjects for every students: ";
	cin>>subjects;
	
	string name[student_no];
	int roll_num[student_no];
	float percentage[student_no],avg;
	char grade[student_no];
	int sum[100];
    int	marks[student_no][subjects];
	int highest=marks[student_no][subjects];
		
	for(int i=0;i<student_no;i++){
	   cout << "\nEnter details of Student " << i + 1 << endl;
		cout<<"enter student name: ";
		cin.ignore();
		getline(cin,name[i]);
		cout<<"enter student roll number: ";
		cin>>roll_num[i];
		 sum[i]=0;					//i=students; j=subjects		student 1=sum=0
		
		 cout<<"Enter marks of subjects (out of 100):\n";
		
		for(int j=0;j<subjects;j++){
		 cout<< "Subject " << j + 1 << ": ";
        cin>> marks[i][j];				//marks of student 1: subject1,2..n
			
			while(marks[i][j]<0||marks[i][j]>100){
			 cout << "Invalid marks! Please enter marks between 0 and 100: ";
	        cin >> marks[i][j];
			}
			if(marks[i][j]>highest){
				highest=marks[i][j];
			}
				    sum[i]=sum[i]+marks[i][j];
		}
		
		  percentage[i] = (float)sum[i] / (subjects * 100) * 100;	//for each subject total marks are 100
		   if (percentage[i] >= 90)
            grade[i] = 'A';
        else if (percentage[i] >= 80)
            grade[i] = 'B';
        else if (percentage[i] >= 70)
            grade[i] = 'C';
        else if (percentage[i] >= 60)
            grade[i] = 'D';
        else
            grade[i] = 'F';
            
        total+=sum[i];
		avg=(float)total/(student_no * subjects);
	}
	 cout << "\n\n========== STUDENT RESULT REPORT ==========\n";
		cout<<left<<setw(20)<<"Name"			// setw used for spacing only
         << setw(15)<<"Roll Number"
         << setw(15)<<"Total Marks"
         << setw(15)<<"Percentage"
         << setw(10)<<"Grade" << endl;

    cout << "--------------------------------------------------------------\n";

    for(int i= 0; i<student_no;i++){
        cout << left << setw(20) << name[i]
             << setw(15)<<roll_num[i]
             << setw(15)<<sum[i]
             << setw(15)<<percentage[i]
             << setw(10)<<grade[i]<<endl;
	}
	cout<<endl;
	cout<<"highest marks: "<<highest<<endl;
			
	int choice;
	do{
		cout << "\n\n========== MAIN MENU ==========\n";
	
		cout<<"if you want to exit(enter 0)"<<"if you want to check class average(enter 1)"<<endl
		<<"if you want to search any student record(enter 2)";
		cin>>choice;
		
		switch(choice){
		case 0:
			cout<<"thank you";
			break;
		case 1:
			cout<<"\nClass Average: "<<avg<<"%"<<endl;	
			break;
		case 2:{	
			int searchRoll;
		bool found=false;
		cout<<"\nEnter roll number to search: ";
		cin>>searchRoll;
		for(int i=0;i<student_no;i++){
    if (roll_num[i]==searchRoll){
    	cout<<"Student Found!\n";
    	cout<<name[i]<<endl<<"total marks: "<<sum[i]<<endl<<"percentage: "<<percentage[i]<<endl<<"grade: "<<grade[i];
    	found=true;    break;
	}	
	}
		if (!found){
   		 cout<<"Student not found!\n";
		}
		}	break;	
		default:
			cout<<"invaild choice try again. "<<endl;
	}		
	} while(choice!=0);
	
	return 0;
}
