/*
 * XREFs of sub_180258660 @ 0x180258660
 * Callers:
 *     sub_1802585A0 @ 0x1802585A0 (sub_1802585A0.c)
 * Callees:
 *     sub_1802468F8 @ 0x1802468F8 (sub_1802468F8.c)
 */

volatile signed __int32 **__fastcall sub_180258660(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_1802468F8(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
