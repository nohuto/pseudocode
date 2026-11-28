/*
 * XREFs of sub_1800CA974 @ 0x1800CA974
 * Callers:
 *     sub_180120160 @ 0x180120160 (sub_180120160.c)
 *     sub_1801201D0 @ 0x1801201D0 (sub_1801201D0.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_1802C2308 @ 0x1802C2308 (sub_1802C2308.c)
 *     sub_1802C5F60 @ 0x1802C5F60 (sub_1802C5F60.c)
 *     sub_1802C6130 @ 0x1802C6130 (sub_1802C6130.c)
 *     sub_18057F6B0 @ 0x18057F6B0 (sub_18057F6B0.c)
 *     sub_1805808E0 @ 0x1805808E0 (sub_1805808E0.c)
 *     sub_180580930 @ 0x180580930 (sub_180580930.c)
 *     sub_1805809D0 @ 0x1805809D0 (sub_1805809D0.c)
 *     sub_180580A20 @ 0x180580A20 (sub_180580A20.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800CA974(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
