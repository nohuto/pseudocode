/*
 * XREFs of sub_1805130F0 @ 0x1805130F0
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805130F0(int a1, __int128 *a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int128 v7; // xmm0

  v2 = 0;
  v3 = a1 - 8;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v7 = xmmword_18062EB98;
          }
          else
          {
            v7 = (__int128)stru_180625EE0;
            v2 = -2147024809;
          }
        }
        else
        {
          v7 = xmmword_18061C778;
        }
      }
      else
      {
        v7 = xmmword_18062EB28;
      }
    }
    else
    {
      v7 = xmmword_18061C788;
    }
  }
  else
  {
    v7 = xmmword_180622270;
  }
  *a2 = v7;
  return v2;
}
