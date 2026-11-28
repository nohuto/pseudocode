/*
 * XREFs of sub_180589E08 @ 0x180589E08
 * Callers:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1800D16C0 @ 0x1800D16C0 (sub_1800D16C0.c)
 *     sub_180589450 @ 0x180589450 (sub_180589450.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 *     sub_1805896BC @ 0x1805896BC (sub_1805896BC.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_180589A28 @ 0x180589A28 (sub_180589A28.c)
 *     sub_18058A194 @ 0x18058A194 (sub_18058A194.c)
 *     sub_18058ACC0 @ 0x18058ACC0 (sub_18058ACC0.c)
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 *     sub_18058B3C0 @ 0x18058B3C0 (sub_18058B3C0.c)
 *     sub_18058B700 @ 0x18058B700 (sub_18058B700.c)
 * Callees:
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 */

__int64 __fastcall sub_180589E08(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_1805894AC((void **)a1);
  return v1;
}
