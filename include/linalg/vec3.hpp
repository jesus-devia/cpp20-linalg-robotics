#ifndef VEC3_HPP
#define VEC3_HPP

using namespace std;
struct vec3 {
    double x={};
    double y={};
    double z={};
};

vec3 Suma(vec3 v1,vec3 v2);
vec3 Resta(vec3 v1,vec3 v2);
vec3 Escalar(vec3 v1,double n);
double Norma(vec3 v1);


#endif