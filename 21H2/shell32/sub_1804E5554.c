/*
 * XREFs of sub_1804E5554 @ 0x1804E5554
 * Callers:
 *     unknown_libname_607 @ 0x1804ECE53 (unknown_libname_607.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1804E5554(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 )
    sub_18011498C(v2);
  v3 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v3 )
    sub_18011498C(v3);
}
