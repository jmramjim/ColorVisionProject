#include "colorpair.h"

void ColorPair::setColors(int firstColor, int secondColor)
{
  color1 = firstColor;
  color2 = secondColor;
}
int ColorPair::getColor1()
{
  return color1;
}
int ColorPair::getColor2()
{
  return color2;
}

bool ColorPair::isSafe()
{
  if ((color1 == 1 && color2 == 3) ||
      (color1 == 3 && color2 == 1) ||
      (color1 == 2 && color2 == 4) ||
      (color1 == 4 && color2 == 2) ||
      (color1 == 2 && color2 == 3) ||
      (color1 == 3 && color2 == 2))
      {
        return false;
      }
      else
      {
        return true;
      }
}
string ColorPair::getRecommendation()
{
  if ((color1 == 1 && color2 == 3) ||
      (color1 == 3 && color2 == 1))
      {
        return "Try using Red and Blue instead!";
      }
  else if ((color1 == 2 && color2 == 3) ||
           (color1 == 3 && color2 == 2))
  {
    return "Try using Red and Blue instead!";
  }
  else if ((color1 == 2 && color2 == 4) ||
           (color1 == 4 && color2 == 2))
  {
    return "Try using Red and Blue instead!";
  }
  else
  {
    return "No other color combination is needed!";
  }
}