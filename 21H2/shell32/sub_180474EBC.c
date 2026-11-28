/*
 * XREFs of sub_180474EBC @ 0x180474EBC
 * Callers:
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 *     sub_1804762A0 @ 0x1804762A0 (sub_1804762A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_180474EBC(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_18011498C(v2);
    *a1 = 0LL;
  }
}
