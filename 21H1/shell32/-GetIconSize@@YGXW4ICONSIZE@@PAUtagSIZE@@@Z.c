/*
 * XREFs of ?GetIconSize@@YGXW4ICONSIZE@@PAUtagSIZE@@@Z @ 0x69912B94
 * Callers:
 *     ?_GetLargeIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912AE0 (-_GetLargeIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B10 (-_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B40 (-_GetXLIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B60 (-_GetJumboIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?GetExtraSmallIconSize@@YGXPAUtagSIZE@@@Z @ 0x69912B80 (-GetExtraSmallIconSize@@YGXPAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetIconSize(int a1, int *a2)
{
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  result = 0;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        *a2 = 3 * GetSystemMetrics(11) / 2;
        result = 3 * GetSystemMetrics(12) / 2;
        goto LABEL_7;
      }
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          *a2 = 3 * GetSystemMetrics(11) / 8;
          result = 3 * GetSystemMetrics(11) / 8;
          goto LABEL_7;
        }
      }
      else
      {
        result = 256;
      }
    }
    else
    {
      result = GetSystemMetrics(11);
    }
  }
  else
  {
    result = GetSystemMetrics(11) / 2;
  }
  *a2 = result;
LABEL_7:
  a2[1] = result;
  return result;
}
