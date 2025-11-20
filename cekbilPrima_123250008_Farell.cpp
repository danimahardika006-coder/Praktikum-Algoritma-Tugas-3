//CEK BILANGAN PRIMA
#include<iostream>
using namespace std;

int main () {

//Variabel
int n,i;
bool prima=true;

	//Input
	cout<<"Masukkan Bilangan : ";
	cin>>n;
	if (n<=1) {
		prima=false;
		}
		else if (n==1) {
			prima=true;
			}
		else if (n % 2 == 0) {
			prima = false;
			}
		else {
			for (i = 3; i * i <= n; i+=2)
				if (n % i == 0) {
					prima = false;
					break;
					}
				}	
	//Output
	if (prima) {
		cout<<n<<" Adalah bilangan prima"<<endl;
		}
		else {
			cout<<n<<" bukanlah bilangan prima"<<endl;
		}
}

