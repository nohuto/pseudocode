/*
 * XREFs of sub_1803DEF3C @ 0x1803DEF3C
 * Callers:
 *     sub_1803DE278 @ 0x1803DE278 (sub_1803DE278.c)
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 *     sub_1803E19D0 @ 0x1803E19D0 (sub_1803E19D0.c)
 * Callees:
 *     sub_1803DE430 @ 0x1803DE430 (sub_1803DE430.c)
 */

__int64 __fastcall sub_1803DEF3C(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803DE430((__int64 *)a1, 1);
  return v1;
}
