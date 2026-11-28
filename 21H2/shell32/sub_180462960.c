/*
 * XREFs of sub_180462960 @ 0x180462960
 * Callers:
 *     sub_180467060 @ 0x180467060 (sub_180467060.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180462960(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_1800664A4(v2);
  sub_180055200(a1);
}
