/*
 * XREFs of sub_18009FCE0 @ 0x18009FCE0
 * Callers:
 *     sub_180002840 @ 0x180002840 (sub_180002840.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *sub_18009FCE0()
{
  _RTL_CRITICAL_SECTION *result; // rax

  dword_1807024F8 = -1;
  result = &stru_1807024C0;
  byte_1807024F0 = 0;
  *(_OWORD *)&pv = 0LL;
  *(_OWORD *)&stru_1807024C0.DebugInfo = 0LL;
  *(_OWORD *)&stru_1807024C0.OwningThread = 0LL;
  *(_OWORD *)&stru_1807024C0.SpinCount = 0LL;
  xmmword_180702510 = 0LL;
  return result;
}
