#include<iostream>
#include<string>
#include<algorithm>

int max_classes(int n,int k,std::string s)
{
    int sleep_count=0;
    int max_sleep=0;
    int awake_count=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='1')
        {
  awake_count=i+k;

        }
 
       else if(awake_count==0)
        {
            sleep_count++;
max_sleep=std::max(sleep_count,max_sleep);
        }
               else{
awake_count--;
        }
    }

    return max_sleep;
}

int main()
{
    std::cout<<max_classes(4,1,"1001")<<std::endl;
    std::cout<<max_classes(3,3,"000")<<std::endl;
    std::cout<<max_classes(3,1,"001")<<std::endl;
    std::cout<<max_classes(8,2,"01000101")<<std::endl;
    return 0;
}