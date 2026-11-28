/*
 * XREFs of ?CalcSnapPos@@YGHHPAH@Z @ 0x69BAD0F7
 * Callers:
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalcSnapPos(int a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // edi
  double v4; // st5
  float v6; // [esp+10h] [ebp-4h]
  float v7; // [esp+10h] [ebp-4h]

  v2 = -1;
  *a2 = -1;
  v3 = 0;
  while ( v2 < 0 )
  {
    v6 = (float)(int)abs32(a1 - (_DWORD)(&g_rguSnapSpots)[v3]);
    v4 = v6 / 160.0;
    v7 = (float)dword_69D433A0;
    if ( 7.0 / v7 >= v4 )
    {
      v2 = (int)(&g_rguSnapSpots)[v3];
      *a2 = v3;
    }
    if ( (unsigned int)++v3 >= 8 )
    {
      if ( v2 < 0 )
        return a1;
      return v2;
    }
  }
  return v2;
}
