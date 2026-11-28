/*
 * XREFs of sub_18007E570 @ 0x18007E570
 * Callers:
 *     sub_1801635F3 @ 0x1801635F3 (sub_1801635F3.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18007E570(__int64 a1)
{
  void *v2; // rcx

  sub_180055200(a1 + 24);
  v2 = *(void **)(a1 + 16);
  if ( v2 )
    CoTaskMemFree(v2);
}
