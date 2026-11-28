/*
 * XREFs of _FindFontMatch@16 @ 0x69A15180
 * Callers:
 *     _ChooseBestFont@24 @ 0x69A148C7 (_ChooseBestFont@24.c)
 * Callees:
 *     _GetTrueTypeFontTrueDimensions@12 @ 0x69A15404 (_GetTrueTypeFontTrueDimensions@12.c)
 */

int __fastcall FindFontMatch(unsigned int a1, unsigned int a2, _DWORD *a3, int a4)
{
  unsigned int v4; // esi
  int v6; // ecx
  unsigned int v7; // ebx
  _DWORD *v8; // edx
  int i; // eax
  int v12; // [esp+14h] [ebp-4h]

  v4 = a1;
  if ( a4 == 932 || a4 == 949 )
  {
    v6 = dword_69D46994;
    v7 = dword_69D43ACC;
  }
  else
  {
    v6 = bpfdiStart[0];
    v7 = cfdiCache[0];
  }
  v12 = 0;
  v8 = (char *)lpCache + v6;
  if ( v7 )
  {
    for ( i = *a3 & 1; ; i = *a3 & 1 )
    {
      if ( !i || (v4 = a1, (v8[1] == 0) == (*a3 == 1)) )
      {
        if ( v8[3] == a2 && v8[2] == v4 )
          break;
      }
      v8 += 6;
      if ( ++v12 >= v7 )
        goto LABEL_14;
    }
    *a3 = -1;
    return (int)v8;
  }
  else
  {
LABEL_14:
    if ( *a3 == -2147483647 )
    {
      if ( a2 < dword_69D42DDC || v4 < ptNonAspectMin )
        v4 = 0;
      return GetTrueTypeFontTrueDimensions(v4, a2, a4);
    }
    else
    {
      return -1;
    }
  }
}
