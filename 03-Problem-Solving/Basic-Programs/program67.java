import java.util.Scanner;
class program67
{
    
    public static void main(String A[])
    {
        Scanner scanner = new Scanner(System.in);

        int iValue = 0 ;

        System.out.println("Enter a number : ");
        iValue = scanner.nextInt();
    
        Iteration iteration = new Iteration();

        iteration.Display(iValue);
    }
}

class Iteration
{
    public void Display(int iNo)
    {
        int iCnt=0;

        iCnt = 1;
        
        do
        {
            System.out.println("---------------");
            System.out.println(iCnt + " Jay Ganesh...");
            System.out.println("---------------");
            iCnt++;
        }
        while (iCnt <= iNo);
    }
}