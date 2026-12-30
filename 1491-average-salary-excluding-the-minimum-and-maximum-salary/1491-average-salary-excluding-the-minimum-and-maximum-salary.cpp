class Solution {
public:
    double average(vector<int>& salary) {
        double x=0,mx=salary[0],mn=salary[0];
        for(int i=0;i<salary.size();i++){
            x=x+salary[i];
            if(salary[i]<mn) mn=salary[i];
            if(salary[i]>mx) mx=salary[i];
        }
        return (x-mx-mn)/(salary.size()-2);
    }
};