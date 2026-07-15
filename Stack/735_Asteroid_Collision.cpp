class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        int n=asteroids.size();
        for(int i=0;i<n;i++){
            bool destroyed=false;
            while(!st.empty() &&  st.back()>0 && asteroids[i]<0){
                if(st.back()<-asteroids[i]){
                    st.pop_back();
                }
                else if(st.back() == -asteroids[i]){
                    st.pop_back();
                    destroyed=true;
                    break;
                }
                else{
                    destroyed=true;
                    break;
                }
            }
            if(!destroyed){
                st.push_back(asteroids[i]);
            }

        }
        return st;
    }
};