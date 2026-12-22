#ifndef LINALG_VEC3_HPP
#define LINALG_VEC3_HPP

namespace linalg{
struct vec3 {
    double x={};
    double y={};
    double z={};
};

vec3 Suma(vec3 v1,vec3 v2);
vec3 Resta(vec3 v1,vec3 v2);
vec3 ProductoCruz(vec3 v1,vec3 v2);
vec3 Escalar(vec3 v1,double n);
double ProductoPunto(vec3 v1,vec3 v2);
double Norma(vec3 v1);
}



#endif