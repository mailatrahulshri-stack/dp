#include <bits/stdc++.h>
using namespace std;

int area(vector<vector<int>> &mat) {
    int n= mat.size();
    int m= mat[0].size();
    vector<vector<int>> sum(n, vector<int>(m, 0));
    sum[0][0] =mat[0][0];
    for (int i =1;i< n; i++){
         sum[i][0] =sum[i-1][0]+ mat[i][0];

    }
       
    for (int j= 1;j< m; j++){
         sum[0][j] =sum[0][j-1] +mat[0][j];
    }

    for (int i =1; i <n; i++){
          for (int j= 1; j< m;j++){
             sum[i][j] = sum[i-1][j] +sum[i][j-1] +mat[i][j]- sum[i-1][j-1];
          }
    }
      
    int maxarea =0;
    for (int i =0; i <n;i++){

        for (int j = 0; j<m; j++){
            int maxSize = min(n - i, m - j);


            
            for (int k =1; k <=maxSize; k++) {
                int r2=i +k-1;
                int c2= j+k-1;

                int total = sum[r2][c2];

                if(i>0) total =total-sum[i-1][c2];
                if(j>0) total =total-sum[r2][j-1];

                if(i >0&& j> 0) total = total +sum[i-1][j-1];

                 if(total ==k *k){
                     maxarea = max(maxarea, k*k);
                }





            }
        }
    }

    return maxarea;
}

int main() {
    vector<vector<int>> mat = {
        {1, 1, 0, 1},
         {1, 1, 1, 1},
        {1, 1, 1, 0},
        {0, 1, 1, 1}
    };

   
    int max1 = area(mat);

   
    vector<vector<int>> newmat = mat;
    int n = mat.size(), m = mat[0].size();
    for (int i =0;i <n; i++){
        for (int j =0; j <m; j++){
             newmat[i][j] =1-mat[i][j];
        }


    }
        
    int max0 = area(newmat);

    cout << "area  of one: " << max1 ;
    cout << "area of sec " << max0 ;

    return 0;
}
