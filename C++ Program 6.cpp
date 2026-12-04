#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> marks={75,95,60,85,90};
    vector<int> key={85,90};

    vector<int> updated(marks.size());

    sort(marks.begin(),marks.end());

    cout<<"Sorted Marks:";
    for(int m:marks)
        cout<<m<<" ";

    auto it=search(marks.begin(),marks.end(),
                   key.begin(),key.end());

    if(it!=marks.end())
        cout<<"\nSequence Found";
    else
        cout<<"\nSequence Not Found";

    transform(marks.begin(),marks.end(),
              updated.begin(),
              [](int m){return m+5;});

    cout<<"\nUpdated Marks:";
    for(int m:updated)
        cout<<m<<" ";

    return 0;
}

    
    