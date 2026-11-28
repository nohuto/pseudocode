/*
 * XREFs of sub_1801094CC @ 0x1801094CC
 * Callers:
 *     sub_180109420 @ 0x180109420 (sub_180109420.c)
 *     sub_1803D0000 @ 0x1803D0000 (sub_1803D0000.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1801094CC(__int64 a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  int v6; // edx
  int v7; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(0LL, *(LPCWSTR *)(a1 + 1448));
  if ( v2 )
  {
    ThemeColor = GetThemeColor(v2, 9, 1, 3802, (COLORREF *)(a1 + 1396));
    v4 = ThemeColor;
    if ( ThemeColor < 0 )
    {
      v6 = 753;
    }
    else
    {
      ThemeColor = GetThemeColor(v2, 9, 2, 3802, (COLORREF *)(a1 + 1400));
      v4 = ThemeColor;
      if ( ThemeColor < 0 )
      {
        v6 = 754;
      }
      else
      {
        ThemeColor = GetThemeColor(v2, 9, 1, 3803, (COLORREF *)(a1 + 1404));
        v4 = ThemeColor;
        if ( ThemeColor < 0 )
        {
          v6 = 755;
        }
        else
        {
          ThemeColor = GetThemeColor(v2, 9, 2, 3803, (COLORREF *)(a1 + 1408));
          v4 = ThemeColor;
          if ( ThemeColor >= 0 )
          {
            v4 = 0;
            goto LABEL_7;
          }
          v6 = 756;
        }
      }
    }
    v7 = ThemeColor;
  }
  else
  {
    v4 = -2147023728;
    v6 = 751;
    v7 = -2147023728;
  }
  sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\autocomp.cpp", v7);
LABEL_7:
  if ( v2 )
    CloseThemeData(v2);
  return v4;
}
