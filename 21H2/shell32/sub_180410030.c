/*
 * XREFs of sub_180410030 @ 0x180410030
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_18040FC84 @ 0x18040FC84 (sub_18040FC84.c)
 *     sub_18040FD04 @ 0x18040FD04 (sub_18040FD04.c)
 *     sub_1804108C0 @ 0x1804108C0 (sub_1804108C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180410030(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  v1 = 0;
  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 3;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 2;
          if ( v6 )
          {
            if ( v6 == 2 )
              return 7;
          }
          else
          {
            return 6;
          }
        }
        else
        {
          return 4;
        }
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
