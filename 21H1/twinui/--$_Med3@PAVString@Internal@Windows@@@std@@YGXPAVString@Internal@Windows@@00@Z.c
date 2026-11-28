/*
 * XREFs of ??$_Med3@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7D47
 * Callers:
 *     ??$_Median@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7DA5 (--$_Median@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

int __fastcall std::_Med3<Windows::Internal::String *>(int *a1, int *a2, int *a3)
{
  int v5; // eax
  int result; // eax
  int v7; // eax

  if ( (unsigned __int8)Windows::Internal::operator<(a2, a1) )
  {
    v5 = *a2;
    *a2 = 0;
    *a2 = *a1;
    *a1 = v5;
  }
  result = Windows::Internal::operator<(a3, a2);
  if ( (_BYTE)result )
  {
    v7 = *a3;
    *a3 = 0;
    *a3 = *a2;
    *a2 = v7;
    result = Windows::Internal::operator<(a2, a1);
    if ( (_BYTE)result )
    {
      result = *a2;
      *a2 = 0;
      *a2 = *a1;
      *a1 = result;
    }
  }
  return result;
}
