/*
 * XREFs of sub_1800E0180 @ 0x1800E0180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0180(__int64 a1, __int128 *a2, int a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  v3 = *a2;
  *(_DWORD *)(a1 + 152) = a3;
  result = 0LL;
  *(_OWORD *)(a1 + 136) = v3;
  return result;
}
