/*
 * XREFs of sub_1801E0314 @ 0x1801E0314
 * Callers:
 *     sub_1801DCC20 @ 0x1801DCC20 (sub_1801DCC20.c)
 *     sub_1801E03E4 @ 0x1801E03E4 (sub_1801E03E4.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 */

void __fastcall sub_1801E0314(volatile signed __int32 **a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  sub_180058960((__int64)a1);
  if ( a2 )
  {
    *a1 = a2;
    a1[1] = a3;
    _InterlockedIncrement(a2);
  }
}
