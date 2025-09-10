#include <iostream>
#include <cmath>

using namespace std;
int main() {
	int rx=222, ry=222; //разрешение поля
	int ryp=ry/2.35;
	char R[rx][ry];
	double x2=(-11.1), y2=11.1;
	double y2p=y2/2.35;
	
	for (int y=ry-1; y>=0; y--){
		y2p-=(0.235);
		y2-=0.1;
			for (int x=0; x<rx; x++){
				x2+=0.1;
				if (y==ry/2-1 && x==rx/2-1){
					R[x][y]='0';
				} else if (x==rx/2-1){
					if ((y%10)==0){
						R[x][y]='-';
					} else {
						R[x][y]='|';
					}
				} else if (y==ry/2-1){
					if (x%10==0){
						R[x][y]='|';
					} else {
						R[x][y]='-';
					}
				} 
				
				
				
				else if (round(y2*10)/10==round(sin(x2)*10)/10 || round(y2*10)/10==round((sin(x2)-M_PI/2) *10)/10 || round(y2*10)/10==round(1/sin(x2)*10)/10){
					R[x][y]='*';
					//Тут нужно вводить уравнение. Требуется округлять строго до десятых, дабы точки попадали на график
				}
				else { 
					R[x][y]=' ';
				}
		}
		x2=(-11.1);
	}
	for (int y=ry-1; y>0; y--){
		for (int x=1; x<rx-1; x++){
			cout << R[x][y];
		}
		cout << endl;
	}
}


/*
double x,y,w;
bool Bool=false;
cout <<" VVedite koordinati ";
cin >>x>>y;
double r=sqrt(pow(x,2)+pow(y,2));
//w=fabs(x)+fabs(y);   ?
if ((r<=1) && ((x<0 && y<0) || (x>0 && y>0)))
{
Bool=true;
}
if ((r>1) && ((x>=-6 && x<=0 && y>0 && y<=x+6) || (x<6 && x>0 && y<0 && y>=x-6)))
{
Bool=true;
}
if ((y>=-x+6) || (y<=-x-6))
{
Bool=true;
}
if (Bool){
cout << "True";
} else {
cout << "False";
}
*/
