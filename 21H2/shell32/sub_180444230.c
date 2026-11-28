/*
 * XREFs of sub_180444230 @ 0x180444230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805831D4 @ 0x1805831D4 (sub_1805831D4.c)
 */

__int64 __fastcall sub_180444230(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    sub_1805831D4();
    return 1LL;
  }
  return result;
}
