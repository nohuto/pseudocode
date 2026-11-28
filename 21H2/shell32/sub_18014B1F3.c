/*
 * XREFs of sub_18014B1F3 @ 0x18014B1F3
 * Callers:
 *     <none>
 * Callees:
 *     sub_180204AB8 @ 0x180204AB8 (sub_180204AB8.c)
 */

__int64 __fastcall sub_18014B1F3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *(_DWORD *)sub_180204AB8(a2 + 48);
  return 0LL;
}
