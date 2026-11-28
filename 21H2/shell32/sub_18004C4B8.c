/*
 * XREFs of sub_18004C4B8 @ 0x18004C4B8
 * Callers:
 *     sub_180001F90 @ 0x180001F90 (sub_180001F90.c)
 * Callees:
 *     <none>
 */

char sub_18004C4B8()
{
  char result; // al

  InitOnceExecuteOnce(&stru_180702D00, (PINIT_ONCE_FN)sub_1800496B0, 0LL, 0LL);
  result = 1;
  byte_1807028B0 = 1;
  return result;
}
