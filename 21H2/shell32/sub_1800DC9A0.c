/*
 * XREFs of sub_1800DC9A0 @ 0x1800DC9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC9A0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 40);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 56);
  return 0LL;
}
