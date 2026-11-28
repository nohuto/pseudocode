/*
 * XREFs of sub_1801DD148 @ 0x1801DD148
 * Callers:
 *     sub_1802C5DA0 @ 0x1802C5DA0 (sub_1802C5DA0.c)
 *     sub_1802C5E00 @ 0x1802C5E00 (sub_1802C5E00.c)
 *     sub_1802C5FF0 @ 0x1802C5FF0 (sub_1802C5FF0.c)
 *     sub_1802C6070 @ 0x1802C6070 (sub_1802C6070.c)
 *     sub_1802C60D0 @ 0x1802C60D0 (sub_1802C60D0.c)
 *     sub_1802C61A0 @ 0x1802C61A0 (sub_1802C61A0.c)
 *     unknown_libname_419 @ 0x180403035 (unknown_libname_419.c)
 *     sub_180404B25 @ 0x180404B25 (sub_180404B25.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DD148(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *a1 = 0LL;
  }
}
