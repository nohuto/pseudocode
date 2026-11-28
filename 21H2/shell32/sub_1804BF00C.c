/*
 * XREFs of sub_1804BF00C @ 0x1804BF00C
 * Callers:
 *     sub_1804BF5E0 @ 0x1804BF5E0 (sub_1804BF5E0.c)
 *     sub_1804BF640 @ 0x1804BF640 (sub_1804BF640.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BF00C(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805F0148;
  a1[1] = off_1805EFC50;
  a1[4] = off_1805EFC30;
  a1[5] = off_1805EFBC8;
  a1[6] = off_1805F00F8;
  a1[7] = off_1805EFB58;
  a1[8] = off_1805EFB08;
  a1[9] = off_1805EFAC0;
  a1[10] = off_1805EFAA0;
  a1[11] = off_1805F00D0;
  v2 = a1[24];
  if ( v2 )
  {
    a1[24] = 0LL;
    sub_18005EE90(v2);
  }
  sub_18001757C(a1 + 23);
  sub_180055200((__int64)(a1 + 20));
  sub_180055200((__int64)(a1 + 17));
  sub_180055200((__int64)(a1 + 14));
  return sub_1804BEFD8((__int64)a1);
}
