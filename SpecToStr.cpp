#include "SpecToStr.h"

using namespace std;

string SpecToStr(Specialnist s)
{
    switch (s) {
    case KN:  return "KN";
    case INF: return "INF";
    case ME:  return "ME";
    case FI:  return "FI";
    case TR:  return "TR";
    default:  return "???";
    }
}
