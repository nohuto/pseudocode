/*
 * XREFs of sub_1802CC92C @ 0x1802CC92C
 * Callers:
 *     sub_1802CCA00 @ 0x1802CCA00 (sub_1802CCA00.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

int __fastcall sub_1802CC92C(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805DB178;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  sub_180069DF0(*(LPVOID *)(a1 + 80));
  sub_180069DF0(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 104);
  if ( v2 )
    CloseHandle(v2);
  return sub_1800B8080(a1);
}
