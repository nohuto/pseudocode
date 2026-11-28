/*
 * XREFs of sub_1800DE920 @ 0x1800DE920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE920(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 20) = a2;
  return result;
}
