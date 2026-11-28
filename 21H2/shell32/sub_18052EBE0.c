/*
 * XREFs of sub_18052EBE0 @ 0x18052EBE0
 * Callers:
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052EBE0(__int64 a1, unsigned int *a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = GdipCreatePen1(*a2, a2, 0LL, a1);
  return a1;
}
