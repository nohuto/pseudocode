/*
 * XREFs of sub_18012DC10 @ 0x18012DC10
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_18012DC40 @ 0x18012DC40 (sub_18012DC40.c)
 *     sub_18012E4B8 @ 0x18012E4B8 (sub_18012E4B8.c)
 */

_QWORD *__fastcall sub_18012DC10(_QWORD *a1)
{
  sub_18012DC40();
  *a1 = off_1805CC2F8;
  sub_18012E4B8(a1);
  return a1;
}
