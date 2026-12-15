#include<iostream>
using namespace std;

float luas(float r);
float keliling(float r);

int main()
{
  float jari, luas_lg, keliling_lg;
  cout<<"\nMenghitung Luas dan Keliling Lingkaran"<<endl;
  cout<<"\nMasukan Nilai Jari-jari Lingkaran : ";
  cin>>jari;
  luas_lg = luas(jari);
  keliling_lg = keliling(jari);
  cout<<"\nLuas Lingkaran = "<<luas_lg<<" Cm";
  cout<<"\nKeliling Lingkaran = "<<keliling_lg<<" Cm";
}

float luas(float r)
{
  return(3.14*r*r);
}

float keliling(float r)
{
  return(3*4.11*r);
}
