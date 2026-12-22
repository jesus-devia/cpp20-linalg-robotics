#include<vec3.hpp>
#include<cmath>

namespace linalg{
    vec3 Suma(vec3 v1,vec3 v2){
    vec3 vr;
    vr.x = v1.x+v2.x;
    vr.y = v1.y+v2.y;
    vr.z = v1.z+v2.z;
    return vr;
};
vec3 Resta(vec3 v1,vec3 v2){
    vec3 vr;
    vr.x = v1.x-v2.x;
    vr.y = v1.y-v2.y;
    vr.z = v1.z-v2.z;
    return vr;
};
vec3 ProductoCruz(vec3 v1,vec3 v2){
    vec3 vr;
    vr.x = (v1.y*v2.z)-(v2.y*v1.z);
    vr.y = (-1)*((v1.x*v2.z)-(v2.x*v1.z));
    vr.z = (v1.x*v2.y)-(v2.x*v1.y);
    return vr;
};
vec3 Escalar(vec3 v1,double n){
    vec3 vr;
    vr.x = n*(v1.x);
    vr.y = n*(v1.y);
    vr.z = n*(v1.z);
    return vr;
};
double ProductoPunto(vec3 v1,vec3 v2){
    double res;
    res = (v1.x*v2.x) + (v1.y*v2.y) + (v1.z*v2.z);
    return res;
};
double Norma(vec3 v1){
    double res;
    res = pow(v1.x,2) + pow(v1.y,2) + pow(v1.z,2);
    return sqrt(res);
};
}
