#ifndef colorpair_h
#define colorpair_h

#include <string>
using namespace std;

class ColorPair
{
  private:
  int color1;
  int color2;

  public:
  void setColors(int firstColor, int secondColor);
  int getColor1();
  int getColor2();
  bool isSafe();
  string getRecommendation();
};

#endif