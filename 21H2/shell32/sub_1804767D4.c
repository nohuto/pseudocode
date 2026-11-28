/*
 * XREFs of sub_1804767D4 @ 0x1804767D4
 * Callers:
 *     sub_180475FC8 @ 0x180475FC8 (sub_180475FC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804767D4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 )
  {
    if ( !a3 || !a4 || !a5 )
      return result;
    return 0LL;
  }
  if ( !a3 && !a4 && !a5 )
    return 0LL;
  return result;
}
