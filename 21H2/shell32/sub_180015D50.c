/*
 * XREFs of sub_180015D50 @ 0x180015D50
 * Callers:
 *     sub_180015AF0 @ 0x180015AF0 (sub_180015AF0.c)
 *     sub_180015BB0 @ 0x180015BB0 (sub_180015BB0.c)
 *     sub_180015C70 @ 0x180015C70 (sub_180015C70.c)
 *     sub_180156200 @ 0x180156200 (sub_180156200.c)
 * Callees:
 *     sub_18027E530 @ 0x18027E530 (sub_18027E530.c)
 */

__int64 __fastcall sub_180015D50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18027E530((LPVOID)a1);
  return v1;
}
