/*
 * XREFs of sub_180596034 @ 0x180596034
 * Callers:
 *     sub_1805958D4 @ 0x1805958D4 (sub_1805958D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180596034(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 >= 2u )
  {
    if ( *a1 == 11 || *a1 == 19 )
      *a1 = 0;
    else
      return 3221225659LL;
  }
  return result;
}
