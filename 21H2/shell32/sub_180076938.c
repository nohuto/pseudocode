/*
 * XREFs of sub_180076938 @ 0x180076938
 * Callers:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180076938(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 4LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 6LL;
  v3 = v2 - 2;
  if ( !v3 )
    return 3LL;
  if ( v3 == 1 )
    return 8LL;
  return 1LL;
}
