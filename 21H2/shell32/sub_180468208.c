/*
 * XREFs of sub_180468208 @ 0x180468208
 * Callers:
 *     sub_180468F54 @ 0x180468F54 (sub_180468F54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180468208(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 2555919 && *(_QWORD *)(a1 + 80) )
    return 4LL;
  if ( a2 < 0 )
    return 1LL;
  return result;
}
