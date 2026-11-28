/*
 * XREFs of sub_180474E90 @ 0x180474E90
 * Callers:
 *     sub_1804751E8 @ 0x1804751E8 (sub_1804751E8.c)
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 *     sub_1804762A0 @ 0x1804762A0 (sub_1804762A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_180474E90(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_18011498C(v2);
    *a1 = 0LL;
  }
}
