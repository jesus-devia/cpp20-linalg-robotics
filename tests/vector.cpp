#include <iostream>
#include "linalg/vec3.hpp"
int main(){
   linalg::vec3 v1,v2; 
   linalg::vec3 vs,vr,vp,ve; 
   int n=2;
   v1={2.0,3.0,4.0};
   v2={3.0,7.0,5.0};
    vs=Suma(v1,v2);
    vr=Resta(v1,v2);
    vp=ProductoCruz(v1,v2);
    ve=Escalar(v1,n) ;
    std::cout <<"suma: "<< vs.x<<","<<vs.y<<","<<vs.z<<std::endl;
    std::cout <<"resta: "<< vr.x<<","<<vr.y<<","<<vr.z<<std::endl;
    std::cout <<"px: "<< vp.x<<","<<vp.y<<","<<vp.z<<std::endl;
    std::cout <<"escalar: "<< ve.x<<","<<ve.y<<","<<ve.z<<std::endl;
    std::cout<<"ProductoPunto: "<<ProductoPunto(v1,v2)<<std::endl;
    std::cout<<"Norma: "<<Norma(v1)<<std::endl;
   return 0;
}



