/*
 * XREFs of sub_1802D8028 @ 0x1802D8028
 * Callers:
 *     sub_1801635E1 @ 0x1801635E1 (sub_1801635E1.c)
 *     sub_180484A36 @ 0x180484A36 (sub_180484A36.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

void __fastcall sub_1802D8028(__int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      sub_180069DF0(v1);
  }
}
