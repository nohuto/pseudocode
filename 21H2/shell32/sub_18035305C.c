/*
 * XREFs of sub_18035305C @ 0x18035305C
 * Callers:
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 * Callees:
 *     sub_180354720 @ 0x180354720 (sub_180354720.c)
 */

_BOOL8 __fastcall sub_18035305C(__int64 a1, __int64 a2)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int v4; // [rsp+44h] [rbp+1Ch]

  sub_180354720(a1, a2, &v3);
  return v4 - v3 > 0;
}
