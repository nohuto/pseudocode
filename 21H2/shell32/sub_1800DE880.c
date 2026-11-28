/*
 * XREFs of sub_1800DE880 @ 0x1800DE880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE880(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 48);
  return 0LL;
}
