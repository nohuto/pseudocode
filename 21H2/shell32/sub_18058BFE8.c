/*
 * XREFs of sub_18058BFE8 @ 0x18058BFE8
 * Callers:
 *     sub_1801516F8 @ 0x1801516F8 (sub_1801516F8.c)
 *     sub_18058B8AC @ 0x18058B8AC (sub_18058B8AC.c)
 *     sub_18058B910 @ 0x18058B910 (sub_18058B910.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 *     sub_18058C6CC @ 0x18058C6CC (sub_18058C6CC.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 * Callees:
 *     sub_18058B9A4 @ 0x18058B9A4 (sub_18058B9A4.c)
 */

__int64 __fastcall sub_18058BFE8(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18058B9A4((__int64 *)a1);
  return v1;
}
