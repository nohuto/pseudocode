/*
 * XREFs of sub_18057A4FC @ 0x18057A4FC
 * Callers:
 *     sub_180528A8C @ 0x180528A8C (sub_180528A8C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18057A4FC(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  unsigned int v4; // ecx

  v3 = OpenStateExplicit(-6LL, a1);
  v4 = 0;
  *a2 = v3;
  if ( !v3 )
    return (unsigned int)sub_1800B4744();
  return v4;
}
