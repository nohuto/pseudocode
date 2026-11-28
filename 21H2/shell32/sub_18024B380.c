/*
 * XREFs of sub_18024B380 @ 0x18024B380
 * Callers:
 *     sub_1802478B0 @ 0x1802478B0 (sub_1802478B0.c)
 *     sub_1802479A0 @ 0x1802479A0 (sub_1802479A0.c)
 *     sub_180247A88 @ 0x180247A88 (sub_180247A88.c)
 *     sub_180247B70 @ 0x180247B70 (sub_180247B70.c)
 *     sub_180247C68 @ 0x180247C68 (sub_180247C68.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18024B380(int a1, _DWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _DWORD *i; // r9

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  for ( i = a2; *i != a1; i += 6 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 0LL;
  }
  return &a2[6 * v3];
}
