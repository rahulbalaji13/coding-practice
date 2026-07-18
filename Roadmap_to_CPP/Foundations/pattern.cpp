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
    int start = 1;
    cout<<"Enter number of object you want to see: \n";
    cin>>n;
    cout << "Choose the required pattern:\n"
     << " 1. Rectangle pattern\n"
     << " 2. Right angled triangle pattern\n"
     << " 3. Right angled number pattern\n"
     << " 4. Right angled number pyramid II pattern\n"
     << " 5. Inverted right angled triangle\n"
     << " 6. Inverted number right pyramid\n"
     << " 7. Star Pyramid\n"
     << " 8. Inverted Star Pyramid\n"
     << " 9. Diamond Star Pattern\n"
     << "10. Half Diamond Star Pattern\n"
     << "11. Binary Number Triangle Pattern\n"
     << "12. Number Crown Pattern\n"
     << "13. Increasing Number Triangle\n"
     << "14. Increasing Letter Triangle\n"
     << "15. Reverse Letter Triangle\n"
     << "16. Alpha Ramp Pattern\n"
     << "17. Alpha Hill Pattern\n"
     << "18. Alpha Triangle Pattern\n"
     << "19. Symmetric Void Pattern\n"
     << "20. Symmetric Butterfly Pattern\n"
     << "21. Hollow Rectangle Pattern\n"
     << "22. Concentric Number Pattern\n";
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
        case 7:// Star pyramid
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n - i - 1; j++)
            {
                cout<<" ";
            }
            for(int j = 0; j < 2 * i + 1; j++)
            {
                cout<<"*";
            }
            for(int j = 0; j < n - i - 1; j++)
            {
                cout<<" ";
            }
            cout<<endl;
        }
        break;
        case 8: //Inverted star pyramid pattern
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < i; j++)
            {
                cout<<" ";
            }
            for(int j = 0; j < 2 * n - (2 * i + 1); j++)
            {
                cout<<"*";
            }
            for(int j = 0; j < i; j++)
            {
                cout<<" ";
            }
            cout<<endl;
        }
        break;
        case 9: //Diamond pattern
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n - i - 1; j++)
            {
                cout<<" ";
            }
            for(int j = 0; j < 2 * i + 1; j++)
            {
                cout<<"*";
            }
            for(int j = 0; j < n - i - 1; j++)
            {
                cout<<" ";
            }
            cout<<endl;
        }
        
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < i; j++)
            {
                cout<<" ";
            }
            for(int j = 0; j < 2 * n - (2 * i + 1); j++)
            {
                cout<<"*";
            }
            for(int j = 0; j < i; j++)
            {
                cout<<" ";
            }
            cout<<endl;
        }
        break;
        case 10: //Half diamond star pattern
        for(int i = 0; i <= n; i++)
        {
            for(int j = 0; j <= i; j++)
            {
                cout<<"* ";
            }
            cout<<endl;
        }
        for(int i = 0; i < n; i++)
        {
            for(int j = n; j > i; j--)
            {
                cout<<"* ";
            }
            cout<<endl;
        }
        break;
        case 11: // Binary number traingle pattern
        for(int i = 0; i < n; i++)
        {
            if(i % 2 == 0)
            {
                start = 1;
            }
            else
            {
                start = 0;
            }
            for(int j = 0; j <= i; j++)
            {
                cout<<start;
                start = 1 - start;
            }
            cout<<endl;
        }
        case 12:
        // Number Crown
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
            cout<<j;
            
            for(int j=1;j<=2*(n-i);j++)
            cout<<" ";
            
            for(int j=i;j>=1;j--)
            cout<<j;
        }
        cout<<endl;
        break;
        case 13:
        // Increasing Number Triangle
        {
        int num=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
            cout<<num++<<" ";
            cout<<endl;
        }
        break;
        }
        case 14:
        // Increasing Letter Triangle
        for(int i=1;i<=n;i++)
        {
            for(char ch='A';ch<='A'+i-1;ch++)
            cout<<ch;
            cout<<endl;
        }
        break;
        case 15:
        // Reverse Letter Triangle
        for(int i=n;i>=1;i--)
        {
            for(char ch='A';ch<='A'+i-1;ch++)
            cout<<ch;
            cout<<endl;
        }
        break;
        case 16:
        // Alpha Ramp
        for(int i=1;i<=n;i++)
        {
            char ch='A'+i-1;
            for(int j=1;j<=i;j++)
            cout<<ch;
            cout<<endl;
        }
        break;
        case 17:
        // Alpha Hill
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n-i;j++)
            cout<<" ";
            
            for(char ch='A';ch<='A'+i-1;ch++)
            cout<<ch;
            
            for(char ch='A'+i-2;ch>='A';ch--)
            cout<<ch;
            
            cout<<endl;
        }
        break;
    case 18:
    {
        // Alpha Triangle
        for(int i=1;i<=n;i++)
        {
            char start='A'+n-i;
            
            for(char ch=start;ch<='A'+n-1;ch++)
            cout<<ch<<" ";
            
            cout<<endl;
        }
        break;
    }
    
    case 19:
    {
        // Symmetric Void
        int space=0;
        
        for(int i=n;i>=1;i--)
        {
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            for(int j=1;j<=space;j++)
            cout<<" ";
            
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            cout<<endl;
            space+=2;
        }
        
        space=2*n-2;
        
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            for(int j=1;j<=space;j++)
            cout<<" ";
            
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            cout<<endl;
            space-=2;
        }
        break;
    }
    
    case 20:
    {
        // Symmetric Butterfly
        int space=2*n-2;
        
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            for(int j=1;j<=space;j++)
            cout<<" ";
            
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            cout<<endl;
            space-=2;
        }
        
        space=2;
        
        for(int i=n-1;i>=1;i--)
        {
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            for(int j=1;j<=space;j++)
            cout<<" ";
            
            for(int j=1;j<=i;j++)
            cout<<"*";
            
            cout<<endl;
            space+=2;
        }
        break;
    }
    
    case 21:
    {
        // Hollow Rectangle
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(i==1 || i==n || j==1 || j==n)
                cout<<"*";
                else
                cout<<" ";
            }
            cout<<endl;
        }
        break;
    }
    
    case 22:
    {
        // Concentric Number Pattern
        for(int i=0;i<2*n-1;i++)
        {
            for(int j=0;j<2*n-1;j++)
            {
                int top=i;
                int left=j;
                int right=(2*n-2)-j;
                int bottom=(2*n-2)-i;
                
                cout<<n-min(min(top,bottom),min(left,right))<<" ";
            }
            cout<<endl;
        }
        break;
    }
    break;
    default:
    cout<<"Invalid Choice";
    return 0;
}
}
