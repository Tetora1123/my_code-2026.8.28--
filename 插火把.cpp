#include<iostream>
using namespace std;
int main(){
	int n,m,k;
	int a[105][105]={false};
	cin>>n>>m>>k;
	int x1,y1;
	int nx1,ny1;
    int x2,y2;
	cin>>x1>>y1;
	for(int i=1;i<=m;i++){
		for(int dx=-1;dx<=1;dx++){
			for(int dy=-1;dy<=1;dy++){
				nx1=x1+dx;
				ny1=y1+dy;
				if(nx1>=1&&nx1<=n&&ny1>=1&&ny1<=n){
					a[nx1][ny1]=true;
				}
			}
		}
	}
	
	cin>>x2>>y2;
	int nx2,ny2;
	for(int i=1;i<=k;i++){
		for(int dx=-2;dx<=2;dx++){
			for(int dy=-2;dy<=2;dy++){
				nx2=x2+dx;
				ny2=y2+dy;
				if(nx2>=1&&nx2<=n&&ny2>=1&&ny2<=n){
					a[nx2][ny2]=true;
				}
			}
		}
	}
	
	int count=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(!a[i][j]){

				count++;
				
			}
		}
	}
	cout<<count;
}
    

