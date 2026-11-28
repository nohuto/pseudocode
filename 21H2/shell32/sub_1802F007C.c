/*
 * XREFs of sub_1802F007C @ 0x1802F007C
 * Callers:
 *     sub_1802EFA1C @ 0x1802EFA1C (sub_1802EFA1C.c)
 *     sub_18058603C @ 0x18058603C (sub_18058603C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802F007C(__int16 a1)
{
  bool result; // al
  __int16 v2; // cx

  result = 1;
  v2 = a1 & 0x3FF;
  if ( v2 != 4 )
    return (unsigned __int16)(v2 - 17) <= 1u;
  return result;
}
