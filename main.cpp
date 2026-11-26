#include "EigenTools.h"
#include <iostream>
int main(){double a[]={2,0,0,3},l=0,v[2]{},r=0;int rc=eigen_power_method(a,2,1000,1e-10,&l,v);if(rc)return rc;eigen_residual(a,2,l,v,&r);std::cout<<"Stud-2 shared eigenvalue="<<l<<", residual="<<r<<'\n';}
