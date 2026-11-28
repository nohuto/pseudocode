/*
 * XREFs of sub_180331218 @ 0x180331218
 * Callers:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180331218(__int64 a1, int a2)
{
  unsigned int v2; // ecx
  int v3; // edx

  v2 = 0;
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      return 2;
  }
  else
  {
    return 1;
  }
  return v2;
}
