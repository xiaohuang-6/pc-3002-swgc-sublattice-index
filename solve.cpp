#include<bits/stdc++.h>
#include<omp.h>
using namespace std;
constexpr double pi=M_PI;
double sq(double x){return x*x;}

int main(int argc,char**argv){
 int id=atoi(argv[1]),t=atoi(argv[2]);bool test=argc>4;
 int n=test?8:4096;vector<string> rows(n);
 #pragma omp parallel for schedule(dynamic)
 for(int i=0;i<n;i++){
  mt19937_64 gen(((uint64_t)id<<32)+((uint64_t)t<<24)+i);
  uniform_real_distribution<double> uni; normal_distribution<double> norm;
  auto U=[&](){return uni(gen);};auto G=[&](){return norm(gen);};
  ostringstream s;s<<setprecision(11)<<'[';int col=0;
  auto put=[&](double a){if(col++)s<<',';s<<a;};

 if(id==3002){int m=6*(t+1),best=m*m,A=m,B=0,D=m,ct=0;double p=U();
 vector<int> mask(m*m);mask[0]=1;
 for(int j=0;j<m;j++)for(int k=0;k<m;k++)if(j||k){int r=j*m+k,s=(m-j)%m*m+(m-k)%m;if(r<=s)mask[r]=mask[s]=U()<p;}
 for(int a=1;a<=m;a++)if(m%a==0)for(int d=1;d<=m;d++)if(m%d==0)for(int b=0;b<a;b++)if((b*(m/d))%a==0){
 bool ok=true;for(int j=0;j<m/d&&ok;j++)for(int k=0;k<m/a;k++)if(!mask[((j*b+k*a)%m)*m+j*d]){ok=false;break;}
 if(ok){ct++;if(a*d<best)best=a*d,A=a,B=b,D=d;}}
 for(int x:{m})put(x);put(p);for(int x:{best,A,B,D,ct})put(x);
 }else if(id==14482){double p=.1+.8*U(),r=.55+.44*U(),th=U()*pi,ph=U()*pi,y=-2,X=0,Y=0;
 auto H=[](double x){return x<=0||x>=1?0.:-x*log2(x)-(1-x)*log2(1-x);};
 auto info=[&](double a,double b){double q=r*(p*sq(cos(a-th))+(1-p)*sq(cos(b-ph)));return H(q/2)-H((1-q)/2);};
 int n=test?16:32*(t+1);
 for(int j=0;j<n;j++)for(int k=0;k<n;k++){double a=pi*j/n,b=pi*k/n,h=info(a,b);if(h>y)y=h,X=a,Y=b;}
 double dx=1.e-6,der=(info(X+dx,Y-dx)-info(X-dx,Y+dx))/(2*dx);
 for(double a:{r,p,y,info(th,ph),info(th,ph)-y,der,2*(X-Y)+p*(1-p)*log2((1-p)/p)})put(a);
 }else{
 double m=.12+.08*t,r=.3+U(),s1=0,s2=0,b1=0,b2=0,errors=0;int N=test?1024:131072;
 double P[3][3][4]={};for(int j=0;j<3;j++)for(int k=0;k<4;k++){P[j][1][k]=r*G()*.5;P[j][2][k]=j<2?P[j][1][k]+r*G()*.5:-P[0][2][k]-P[1][2][k];}
 for(int j=0;j<N;j++){
 double a[9],Z=0,A[3]={},B[3][4]={},C=0;
 for(auto &x:a)Z+=x=-log(1-U());
 for(int h=0;h<9;h++){double w=a[h]/Z;A[h/3]+=w;for(int k=0;k<4;k++){double x=P[h/3][h%3][k];B[h/3][k]+=w*x;C+=w*x*x;}}
 double det=A[0]*A[1]+A[1]*A[2]+A[0]*A[2];
 for(int k=0;k<4;k++){double x=B[0][k]-B[2][k],y=B[1][k]-B[2][k];C-=((A[1]+A[2])*x*x+(A[0]+A[2])*y*y-2*A[2]*x*y)/det;}
 double f=1/(1680*sq(det)),q=f/pow(C+m*m,5),p=f/pow(C+4*m*m,5);s1+=q;s2+=q*q;b1+=p;b2+=p*p;errors+=p>q;}
 auto err=[&](double a,double b){return sqrt(max(0.,b/N-sq(a/N))/(N-1));};
 for(double x:{m,r,s1/N,err(s1,s2),b1/N,err(b1,b2),errors})put(x);}
  rows[i]=s.str()+"]";
 }
 ofstream f(argv[3]);f<<R"({"pc":)"<<id<<R"(,"task":)"<<t<<R"(,"columns":["parameter1","parameter2","out1","out2","out3","out4","out5"],"rows":[)";
 for(int i=0;i<n;i++)f<<(i?",":"")<<rows[i];f<<"]}\n";
}
