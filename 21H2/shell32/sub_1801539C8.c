/*
 * XREFs of sub_1801539C8 @ 0x1801539C8
 * Callers:
 *     sub_180152350 @ 0x180152350 (sub_180152350.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_1801539C8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_180120238(v2, 12 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 12LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
