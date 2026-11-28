/*
 * XREFs of sub_1802D4440 @ 0x1802D4440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D7684 @ 0x1802D7684 (sub_1802D7684.c)
 *     sub_18047C760 @ 0x18047C760 (sub_18047C760.c)
 */

__int64 __fastcall sub_1802D4440(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  sub_18047C760(a1);
  *a5 &= (unsigned int)sub_1802D7684(a2, 0LL) != 0 ? 4 : 0;
  *(_DWORD *)(a1 + 64) = *a5;
  return 0LL;
}
