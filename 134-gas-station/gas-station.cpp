class Solution 
{
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {

        int total_gas=0;

        for(int i=0;i<gas.size();i++)
        {
            gas[i]=gas[i]-cost[i];
            total_gas+=gas[i];
        }

        if(total_gas<0)
        return -1;

        int energy=0;
        int st=0;

        for(int i=0;i<gas.size();i++ )
        {
            energy+=gas[i];

            if(energy<0)
            {
                st=i+1;
                energy=0;
            }

        }
        return st;
        
    }
};