#include<stdio.h>
#define ROWS 3
#define COLS 3
int turnOn(int sector, int bit){
return sector | (1<<bit);
}
int turnOff(int sector, int bit){
    return sector & ~(1<<bit);
}
int checkStatus(int sector,int bit){
    return (sector>>bit) & 1;
}
void UpdateSector(int grid[ROWS][COLS]){
    int row,col,option,choice,bit;
    printf("Enter the row and column that you have to modify\n");
    scanf("%d %d",&row,&col);
    printf("Enter the operation that you have to perform on the bit\n");
    printf("1.Power\n2.Overload\n3.Maintenance\n");
    scanf("%d",&option);
    bit=option-1; //(for clarification im writing it out: 0 is power, 1 is overload and 2 is maintenance)
    printf("Enter 1 to turn ON or 0 to OFF the switch\n");
    scanf("%d",&option);
    if(option==1){
        grid[row][col]=turnOn(grid[row][col],bit);
    }
    else{
        grid[row][col]=turnOff(grid[row][col],bit);
    }
    printf("The sector has been updated successfully\n");
}
void querySector(int grid[ROWS][COLS]){
    int rows,cols;
    printf("Enter rows and columns to check\n");
    scanf("%d %d",&rows,&cols);
    printf("The Sector Status is: \n");
    printf("Power: %s\n", checkStatus(grid[rows][cols],0)?"ON":"OFF");
    printf("Overload: %s\n", checkStatus(grid[rows][cols],1)?"YES":"NO");
    printf("Maintenance:%s\n", checkStatus(grid[rows][cols],2)?"Required":"No");
}
void SystemDiagnostic(int grid[ROWS][COLS]){
    int overloadCount=0, maintenanceCount=0;
    for(int i=0;i<ROWS;i++){
        for(int j=0;j<COLS;j++){
            if(checkStatus(grid[i][j],1)){
                overloadCount++;
            }
            if(checkStatus(grid[i][j],2)){
                maintenanceCount++;
            }
        }
    }
    printf("Diagnostic Report is displayed as:\n");
    printf("1.The overload count is %d\n",overloadCount);
    printf("The maintenance count is %d\n",maintenanceCount);
}
int main(){
    int grid[ROWS][COLS]={0};
    int choice; 
    while(1){
        printf("\nIESCO Power Grid Menu. Select one of the following (1-4)\n");
        printf("1. Update sector status\n");
        printf("2. Query sector status\n");
        printf("3. Run System Diagnostic\n");
        printf("4.Exit the system\n");
        scanf("%d", &choice);
        switch(choice){
            case 1:
            UpdateSector(grid);
            break;
            case 2:
            querySector(grid);
            break;
            case 3:
            SystemDiagnostic(grid);
            break;
            case 4:
            printf("Exiting system...\n");
            return 0;
            default:
            printf("Enter a valid number\n");
            break; 
        }
    }
    return 0;
    
}