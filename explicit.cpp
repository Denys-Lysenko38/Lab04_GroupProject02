#include <iostream>
#ifdef _WIN32
#include <windows.h>
using Power=int(*)(const double*,int,int,double,double*,double*);
using Residual=int(*)(const double*,int,double,const double*,double*);
int main(){HMODULE h=LoadLibraryW(L"EigenTools.dll");if(!h){std::cerr<<"LoadLibrary failed\n";return 1;}auto power=reinterpret_cast<Power>(GetProcAddress(h,"eigen_power_method"));auto residual=reinterpret_cast<Residual>(GetProcAddress(h,"eigen_residual"));if(!power||!residual){FreeLibrary(h);return 2;}double a[]={2,0,0,3},l=0,v[2]{},r=0;int rc=power(a,2,1000,1e-10,&l,v);if(!rc)rc=residual(a,2,l,v,&r);std::cout<<"explicit eigenvalue="<<l<<", residual="<<r<<'\n';FreeLibrary(h);return rc;}
#else
int main(){std::cerr<<"This LoadLibrary example targets Windows.\n";return 1;}
#endif
