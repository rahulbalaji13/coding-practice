//Notes for patterns
/**
1. For the outer loop, connect the number of lines
2. For the inner loop, focus on the columns and connect them somehow to the rows 
3. Print them '*' inside the inner for loop
4. Observe symmetry (optional)
**/

//Algorithms, containers
#include<iostream>
using namespace std;
int main()
{
    int pick_pat;
    int n;
    cout<<"Enter number of object you want to see: \n";
    cin>>n;
    cout<<"Choose the required pattern:\n 1. Rectangle pattern \n 2. Right angled triangle pattern \n 3. Right angled number pattern \n 4. Right angeled number pyramid II pattern \n 5. Inverted right angled triangle \n 6. Inverted number right pyramid \n";
    cin>>pick_pat;
    switch(pick_pat)
    {
        case 1: // rectangle patttern
             for(int i = 0; i <= n; i++)
            {
              for(int j = 0; j <= n; j++)
            {
               cout << "* ";
            }
               cout<<endl;
            }
            break;
        case 2: //Right angled triangle
               for(int i = 0; i <= n; i++)
               {
               for(int j = 0; j <= i; j++)
               {
                 cout<<"* ";
               }
                 cout<<endl;
               }
               break;
        case 3: // Right angled number pattern
               for(int i = 1; i <= n; i++)
               {
                for(int j = 1; j <= i; j++)
                {
                    cout<<j<<" ";
                }
                cout<<endl;
                }
                break;
        case 4: //RIght angled number pyramid II
               for(int i = 1; i <= n; i++)
               {
                for(int j = 1; j <= i; j++)
                {
                    cout<<i<<" ";
                }
                cout<<endl;
                }
                break;                 
        case 5:
              for(int i = 0; i < n; i++)
              {
                for(int j = n; j > i; j--)
                {
                    cout<<"* ";
                }
                cout<<endl;
              }
              break;
        case 6: //Inverted number right pyramid
                for(int i = 1; i <= n; i++)
               {
                for(int j = n; j >= i; j--)
                {
                    cout<<n - j + 1<<" ";
                }
                cout<<endl;
              }
              break;
        case 7:// pyramid
               for(int i = 0; i < n; i++)
               {
                for(int j = 0; j < i; j++)
                {
                    cout<<"* ";
                }
                cout<<endl;
               }
               break;

              
        default:
                cout<<"Invalid Choice";
        return 0;
    }
}





#include<bits/stdc++.h>
using namespace std;
int main()
{
  for(int i = 0; i < 5; i++)
  {
    for(int j = 0; j < 5; j++)
    {
      cout<<"*";    
    }
    cout<<endl;
  }
   return 0;
}  

/**
OUTPUT:

*****
*****
*****
*****
*****

**/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}

/**
1
12
123
1234
12345
**/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout<<i;
        }
        cout<<endl;
    }
    return 0;
}

/**
1
22
333
4444
55555
**/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 5; j >= i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}

/**
[?2004l
* * * * * 
* * * * 
* * * 
* * 
* 
[?2004h

**/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 5; j >= i; j--)
        {
            cout<<5 - j + 1<<" ";
        }
        cout<<endl;
    }
    return 0;
}

/**
[?2004l
1 2 3 4 5 
1 2 3 4 
1 2 3 
1 2 
1 
[?2004h
**/

