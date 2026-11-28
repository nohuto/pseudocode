/*
 * XREFs of sub_180203EF4 @ 0x180203EF4
 * Callers:
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180203EF4(unsigned int a1, __int16 *a2)
{
  __int16 v2; // r8

  if ( a1 > 0xFFFF )
    v2 = -1;
  else
    v2 = a1;
  *a2 = v2;
  return a1 > 0xFFFF ? 0x80070216 : 0;
}
