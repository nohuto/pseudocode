/*
 * XREFs of sub_1801DD0A8 @ 0x1801DD0A8
 * Callers:
 *     sub_180163349 @ 0x180163349 (sub_180163349.c)
 *     sub_1802C5B40 @ 0x1802C5B40 (sub_1802C5B40.c)
 *     sub_1802C5CC0 @ 0x1802C5CC0 (sub_1802C5CC0.c)
 *     sub_1804E0130 @ 0x1804E0130 (sub_1804E0130.c)
 *     sub_18057F858 @ 0x18057F858 (sub_18057F858.c)
 *     sub_1805803E0 @ 0x1805803E0 (sub_1805803E0.c)
 *     sub_180580430 @ 0x180580430 (sub_180580430.c)
 *     sub_1805804A0 @ 0x1805804A0 (sub_1805804A0.c)
 *     sub_1805804F0 @ 0x1805804F0 (sub_1805804F0.c)
 *     sub_180580540 @ 0x180580540 (sub_180580540.c)
 *     sub_180580610 @ 0x180580610 (sub_180580610.c)
 *     sub_180580660 @ 0x180580660 (sub_180580660.c)
 *     sub_1805806C0 @ 0x1805806C0 (sub_1805806C0.c)
 *     sub_180580830 @ 0x180580830 (sub_180580830.c)
 *     sub_180580880 @ 0x180580880 (sub_180580880.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DD0A8(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
