/*
 * XREFs of sub_18050C950 @ 0x18050C950
 * Callers:
 *     sub_18050B320 @ 0x18050B320 (sub_18050B320.c)
 *     sub_18050B780 @ 0x18050B780 (sub_18050B780.c)
 * Callees:
 *     sub_18050C634 @ 0x18050C634 (sub_18050C634.c)
 *     sub_18050C7FC @ 0x18050C7FC (sub_18050C7FC.c)
 */

__int64 __fastcall sub_18050C950(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 5456) )
  {
    result = sub_18050C7FC(a1);
    if ( (int)result >= 0 )
    {
      result = sub_18050C634(a1);
      if ( (int)result >= 0 )
        *(_DWORD *)(a1 + 5456) = 1;
    }
  }
  return result;
}
