#include <stdio.h>

void update(int grid[][5]);
void query(int grid[][5]);
void runDiagnosis(int grid[][5]);

int main(){
	int grid[5][5]={0};
	int choice;
		
	do
    {
        printf("\n======IESCO Power Grid Monitoring System======\n");
        printf("1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                update(grid);
                break;
            case 2:
                query(grid);
                break;
            case 3:
                runDiagnosis(grid);
                break;
            case 4:
                printf("Exiting system...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);
    
	return 0;
}

void update(int grid[5][5]){
	int row;
	int column;
	int status;
	
	printf("Enter the row you want to update:\n");
	scanf("%d", &row);
	printf("Enter the column you want to update:\n");
	scanf("%d", &column);
	if (row>=5 || row<0){
		printf("Invalid row\n");
		return ;
	}
	else if( column>=5 || column<0){
		printf("Invalid column\n");
		}
		else{
			printf("Enter the status (0-7): ");
    		scanf("%d", &status);
			if(status<0 || status>7){
				printf("Invalid sector\n");
		}else{
		grid[row][column] = status;
	}
}}

 void query(int grid[5][5]){
 	int row=0, column=0;
	printf("Enter the row:\n");
	scanf("%d", &row);
	printf("Enter the column:\n");
	scanf("%d", &column);
	
	if (row>=5 || row<0){
		printf("Invalid Row\n");
	}else if(column>=5 || column<0){
		printf("Invalid Column\n");
	}else{
		int status = grid[row][column];
		if(status & 1){
			printf("Power is on\n");
		}else{
			printf("Power is off\n");
		}
		
		if(status & 2){
			printf("Overloaded\n");
		}else{
			printf("Normal\n");
		}
		
		if(status & 4){
			printf("Maintenance needed\n");
		}else{
			printf("Maintenance not needed\n");
		}
	}
 	
 }
 
 void runDiagnosis(int grid[5][5]){
 	
 	int maintenance=0, overloaded=0;
 	for(int i=0; i<5; i++){
 		for(int j=0; j<5; j++){
 			int status= grid[i][j];
 			if(status & 4){
				maintenance = maintenance +1;
			}
			if(status & 2){
				overloaded = overloaded + 1;
			}	
		 }
	 }
	 printf("the number of overloaded sectors are %d\n", overloaded);
	 printf("the number of sectors that needed maintenance are %d\n", maintenance);
 }




