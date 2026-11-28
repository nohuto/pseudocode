/*
 * XREFs of sub_180597D98 @ 0x180597D98
 * Callers:
 *     sub_18050413C @ 0x18050413C (sub_18050413C.c)
 *     sub_180597DC4 @ 0x180597DC4 (sub_180597DC4.c)
 *     sub_180597E7C @ 0x180597E7C (sub_180597E7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180597D98(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        return 8;
    }
    else
    {
      return 16;
    }
  }
  else
  {
    return 24;
  }
  return v1;
}
