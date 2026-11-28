/*
 * XREFs of sub_1800DE240 @ 0x1800DE240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE240(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 48) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 52) = a3;
  return result;
}
