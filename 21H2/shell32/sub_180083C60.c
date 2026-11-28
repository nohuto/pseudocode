/*
 * XREFs of sub_180083C60 @ 0x180083C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 */

__int64 __fastcall sub_180083C60(_DWORD *a1, int a2, int a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx

  a1[142] |= 0x1000u;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          a1[149] = a3;
      }
      else
      {
        a1[148] = a3;
      }
    }
    else
    {
      a1[146] = a3;
    }
  }
  else
  {
    a1[147] = a3;
  }
  sub_180083CBC(a1 - 58);
  return 0LL;
}
