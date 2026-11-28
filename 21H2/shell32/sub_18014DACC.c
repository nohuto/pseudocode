/*
 * XREFs of sub_18014DACC @ 0x18014DACC
 * Callers:
 *     <none>
 * Callees:
 *     sub_180204AB8 @ 0x180204AB8 (sub_180204AB8.c)
 */

__int64 __fastcall sub_18014DACC(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = *(_DWORD *)sub_180204AB8(a2 + 80);
  return 0LL;
}
