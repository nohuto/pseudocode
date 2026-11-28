/*
 * XREFs of sub_1802C1108 @ 0x1802C1108
 * Callers:
 *     sub_1802C5A80 @ 0x1802C5A80 (sub_1802C5A80.c)
 *     sub_1802C5AE0 @ 0x1802C5AE0 (sub_1802C5AE0.c)
 *     sub_1802C5BA0 @ 0x1802C5BA0 (sub_1802C5BA0.c)
 *     sub_1802C5C00 @ 0x1802C5C00 (sub_1802C5C00.c)
 *     sub_1802C5C60 @ 0x1802C5C60 (sub_1802C5C60.c)
 *     sub_1802C5D20 @ 0x1802C5D20 (sub_1802C5D20.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1802C1108(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockShared(a1);
  *a2 = a1;
  return a2;
}
