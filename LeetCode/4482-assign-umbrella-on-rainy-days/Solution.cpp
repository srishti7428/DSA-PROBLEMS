class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        vector<string>a;
        int alicec=0,bobc=0;
        for(int i=0;i<=n-1;i++){
            bool aln=(i<n-1 && rain[i]==1 && rain[i+1]==1);
            bool bn=(rain[i]==1);
            if(!aln && !bn){
                a.push_back("None");
                
            }
            else if(aln && !bn){
                a.push_back("Alice");
                alicec++;
            }
            else if(!aln && bn){
                a.push_back("Bob");
                bobc++;
            }
            else{
                if(alicec<=bobc){
                    a.push_back("Alice");
                    alicec++;
                }
                else{
                a.push_back("Bob");
                    bobc++;
                }
            }
            
        }
        return a;
    }
};