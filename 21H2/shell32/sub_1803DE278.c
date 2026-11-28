/*
 * XREFs of sub_1803DE278 @ 0x1803DE278
 * Callers:
 *     sub_180110B50 @ 0x180110B50 (sub_180110B50.c)
 *     sub_1803DF488 @ 0x1803DF488 (sub_1803DF488.c)
 * Callees:
 *     sub_1803DEF3C @ 0x1803DEF3C (sub_1803DEF3C.c)
 */

__int64 __fastcall sub_1803DE278(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1803DEF3C(result);
  return result;
}
