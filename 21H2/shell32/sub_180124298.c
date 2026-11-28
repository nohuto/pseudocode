/*
 * XREFs of sub_180124298 @ 0x180124298
 * Callers:
 *     sub_1801238FD @ 0x1801238FD (sub_1801238FD.c)
 *     sub_180123A7F @ 0x180123A7F (sub_180123A7F.c)
 *     sub_180123BFA @ 0x180123BFA (sub_180123BFA.c)
 *     sub_1801297DF @ 0x1801297DF (sub_1801297DF.c)
 *     sub_18013D6BA @ 0x18013D6BA (sub_18013D6BA.c)
 *     sub_18013D81E @ 0x18013D81E (sub_18013D81E.c)
 *     sub_1801493EA @ 0x1801493EA (sub_1801493EA.c)
 *     sub_180149561 @ 0x180149561 (sub_180149561.c)
 *     sub_1801496E3 @ 0x1801496E3 (sub_1801496E3.c)
 *     sub_180149867 @ 0x180149867 (sub_180149867.c)
 *     sub_1801499C9 @ 0x1801499C9 (sub_1801499C9.c)
 *     sub_180149B4B @ 0x180149B4B (sub_180149B4B.c)
 *     sub_1801FF7DD @ 0x1801FF7DD (sub_1801FF7DD.c)
 *     sub_1801FF994 @ 0x1801FF994 (sub_1801FF994.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall sub_180124298(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  _InterlockedDecrement64(*a1);
  return result;
}
