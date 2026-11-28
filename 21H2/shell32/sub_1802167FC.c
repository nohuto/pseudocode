/*
 * XREFs of sub_1802167FC @ 0x1802167FC
 * Callers:
 *     sub_180209508 @ 0x180209508 (sub_180209508.c)
 *     sub_180216528 @ 0x180216528 (sub_180216528.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802167FC(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = a2; a2; --a2 )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = a2 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( a2 )
      *a3 = i - a2;
    else
      *a3 = 0LL;
  }
  return result;
}
