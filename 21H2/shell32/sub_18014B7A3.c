/*
 * XREFs of sub_18014B7A3 @ 0x18014B7A3
 * Callers:
 *     <none>
 * Callees:
 *     sub_180204AB8 @ 0x180204AB8 (sub_180204AB8.c)
 */

__int64 __fastcall sub_18014B7A3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = *(_DWORD *)sub_180204AB8(a2 + 32);
  return 0LL;
}
