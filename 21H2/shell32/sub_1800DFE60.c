/*
 * XREFs of sub_1800DFE60 @ 0x1800DFE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DFE60(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)(a1 + 12) = *a3;
  *(_OWORD *)(a1 + 28) = *a2;
  return result;
}
