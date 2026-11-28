/*
 * XREFs of sub_1802A82B0 @ 0x1802A82B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A89FC @ 0x1802A89FC (sub_1802A89FC.c)
 */

__int64 __fastcall sub_1802A82B0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1802A89FC(a1 - 16);
  if ( (int)result >= 0 )
    return *(_QWORD *)(a1 + 16) == 0LL;
  return result;
}
