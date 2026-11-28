/*
 * XREFs of sub_1801DD178 @ 0x1801DD178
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

void __fastcall sub_1801DD178(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
    *a1 = 0LL;
  }
}
