/*
 * XREFs of sub_1801DCF98 @ 0x1801DCF98
 * Callers:
 *     sub_1801DD380 @ 0x1801DD380 (sub_1801DD380.c)
 * Callees:
 *     sub_1801DFCA8 @ 0x1801DFCA8 (sub_1801DFCA8.c)
 */

__int64 __fastcall sub_1801DCF98(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  *a1 = &off_1805B3500;
  result = sub_1801DFCA8(a1, a2, a3);
  qword_180701B38 = 0LL;
  byte_1807028B8 = 0;
  return result;
}
