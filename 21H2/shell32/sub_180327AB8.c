/*
 * XREFs of sub_180327AB8 @ 0x180327AB8
 * Callers:
 *     sub_18032BFC4 @ 0x18032BFC4 (sub_18032BFC4.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180327AB8(__int64 a1)
{
  *(_QWORD *)(a1 + 4) = 2LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 12) = 0LL;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  return QueryUnbiasedInterruptTime((PULONGLONG)(a1 + 40));
}
