/*
 * XREFs of sub_180026BE0 @ 0x180026BE0
 * Callers:
 *     sub_180026AD4 @ 0x180026AD4 (sub_180026AD4.c)
 *     sub_180146640 @ 0x180146640 (sub_180146640.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     sub_1801DFEB4 @ 0x1801DFEB4 (sub_1801DFEB4.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall sub_180026BE0(_RTL_CRITICAL_SECTION **a1, _RTL_CRITICAL_SECTION *a2)
{
  _RTL_CRITICAL_SECTION **result; // rax

  EnterCriticalSection(a2);
  result = a1;
  *a1 = a2;
  return result;
}
