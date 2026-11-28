/*
 * XREFs of sub_1802584F8 @ 0x1802584F8
 * Callers:
 *     sub_18025709F @ 0x18025709F (sub_18025709F.c)
 *     sub_180379531 @ 0x180379531 (sub_180379531.c)
 *     sub_180408E1F @ 0x180408E1F (sub_180408E1F.c)
 *     sub_180408ECF @ 0x180408ECF (sub_180408ECF.c)
 *     sub_18059FC83 @ 0x18059FC83 (sub_18059FC83.c)
 *     sub_18059FD65 @ 0x18059FD65 (sub_18059FD65.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1802584F8(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    sub_18011498C(v1);
}
