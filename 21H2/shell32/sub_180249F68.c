/*
 * XREFs of sub_180249F68 @ 0x180249F68
 * Callers:
 *     sub_1802C5DA0 @ 0x1802C5DA0 (sub_1802C5DA0.c)
 *     sub_1802C5E00 @ 0x1802C5E00 (sub_1802C5E00.c)
 *     sub_1802C5FF0 @ 0x1802C5FF0 (sub_1802C5FF0.c)
 *     sub_1802C6070 @ 0x1802C6070 (sub_1802C6070.c)
 *     sub_1802C60D0 @ 0x1802C60D0 (sub_1802C60D0.c)
 *     sub_1802C61A0 @ 0x1802C61A0 (sub_1802C61A0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_180249F68(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
