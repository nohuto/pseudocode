/*
 * XREFs of sub_1800DC8F0 @ 0x1800DC8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC8F0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 28) |= 0x100u;
  result = 0LL;
  *(_DWORD *)(a1 + 48) = a2;
  return result;
}
