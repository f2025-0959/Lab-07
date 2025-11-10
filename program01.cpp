#include<iostream>
using namespace std;
void evenodd(int );
void count(int );
void sum(int );
void prime (int );

int main()
{
    int n,choice;
    for(int i=1;i>=0;i++)
    {
    cout<<"Enter a number"<<endl;
    cin>>n;
  
    cout<<"________Number Anaylyzer__________"<<endl;
    cout<<"1.Even/Odd\n2. Count digits\n3. Sum of digits\n4.Prime Check\n5. Exit"<<endl;
    cout<<"Enter Your Choice"<<endl;
    cin>>choice;
    
    if(choice==2)
    {
    count(n);
    }
  else if(choice==1)
  evenodd(n);
else if(choice==3)
sum(n);
else if(choice==5)
{
cout<<"Program Exit"<<endl;
break;}
else if(choice==4)
prime(n);
  
    }

  
    
    
    
    return 0;
}

  void count(int num)
{
int count=0;
if(num<0)
num=-num;
if(num==0)
count=1;
else 
{
   while(num>0)
    {
        num=num/10;
        count ++;
    }
}
    cout<<"Number of Digits are ="<<count;
    cout<<"\n_____________________________________________________________________"<<endl;
    

}
void evenodd(int n)
{
if(n%2==0)
{
    cout<<"Number is even"<<endl;
    cout<<"\n__________________________________________________________________"<<endl;

}
 else
  {
   cout<<"Number is odd"<<endl;
  }
}
void sum (int n)
{
  int sum=0;
  while(n>0)
  {
    sum=sum+n%10;
    n/=10;

  }
  cout<<"Sum is ="<<sum<<endl;
  cout<<"\n__________________________________________"<<endl;
}
void prime(int n)
{
      int count= 0;
      if(n<=2)
      {
      cout<<"Not prime";
      }
      for(int j=n;j<=n;j++)
      {
       

        for (int i = 2; i < n; i++)
         {
            if (n% i == 0) 
            {
                count = 1; 
                break;
            }
        }
      }
       if (count == 0)
       {
            cout << n << " \n";
          cout<<" is prime"<<endl;
       }
       else
       cout<<n<<"   not prime"<<endl;
}
