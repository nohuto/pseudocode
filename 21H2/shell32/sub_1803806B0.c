/*
 * XREFs of sub_1803806B0 @ 0x1803806B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     sub_180380EC4 @ 0x180380EC4 (sub_180380EC4.c)
 */

__int64 __fastcall sub_1803806B0(__int64 a1, __int64 a2, int a3)
{
  int v5; // [rsp+30h] [rbp-18h]

  v5 = 0;
  sub_18007BE88(16130, 0, a3, 2, 0LL, *(IUnknown **)(a1 - 8), v5);
  sub_180380EC4(*(_QWORD *)(a1 - 8));
  return 0LL;
}
