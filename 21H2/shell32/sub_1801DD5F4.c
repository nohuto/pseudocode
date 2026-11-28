/*
 * XREFs of sub_1801DD5F4 @ 0x1801DD5F4
 * Callers:
 *     sub_180120680 @ 0x180120680 (sub_180120680.c)
 * Callees:
 *     <none>
 */

__int64 *sub_1801DD5F4()
{
  __int64 *result; // rax

  InitOnceExecuteOnce(&stru_180702D00, (PINIT_ONCE_FN)sub_1800496B0, 0LL, 0LL);
  result = &qword_1807028A8;
  byte_1807028B0 = 1;
  return result;
}
