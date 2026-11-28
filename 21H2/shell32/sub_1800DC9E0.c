/*
 * XREFs of sub_1800DC9E0 @ 0x1800DC9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC9E0(__int64 a1, __int64 a2)
{
  *(_OWORD *)(a1 + 12) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 16);
  return 0LL;
}
