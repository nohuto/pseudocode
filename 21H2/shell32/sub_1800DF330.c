/*
 * XREFs of sub_1800DF330 @ 0x1800DF330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DF330(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 144) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 148) = a3;
  return result;
}
