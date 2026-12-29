//Print all the Capital and small letters along with ASCII values in table.
//It means A-Z, then a-z.

 
 
 #include<iostream>
 using namespace std;
 
 int main() {
     cout<<"ASCII\tchar\t|\tASCII\tchar\n";

      /*each \t take gaps of multiple of 8
       therefore, 4x8=32, the first four \t were added to 32
       hence, 32+4=36*/
      for(int i=1;i<=36;i++) {
         cout<<'-';
     }
     
     cout<<'\n';

     for(int i=1;i<=26;i++) {
        for(int j=1;j<=1;j++) {
            char x='A'+i-1;
            int y=int(x);
            cout<<y<<"\t"<<x<<"\t|\t";
        }
        for(int j=1;j<=1;j++) {
            char x='a'+i-1;
            int y=int(x);
            cout<<y<<"\t"<<x;
        }
        cout<<'\n';
     }
         return 0;
 }