/*
 * XREFs of sub_1802CC9A8 @ 0x1802CC9A8
 * Callers:
 *     sub_1802CCA40 @ 0x1802CCA40 (sub_1802CCA40.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

void __fastcall sub_1802CC9A8(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805DB138;
  sub_180069DF0(*(LPVOID *)(a1 + 32));
  sub_180069DF0(*(LPVOID *)(a1 + 40));
  v2 = *(LPVOID **)(a1 + 16);
  if ( v2 )
  {
    sub_1800C5110(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
