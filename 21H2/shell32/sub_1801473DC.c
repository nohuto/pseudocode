/*
 * XREFs of sub_1801473DC @ 0x1801473DC
 * Callers:
 *     sub_18014014C @ 0x18014014C (sub_18014014C.c)
 * Callees:
 *     sub_18014653C @ 0x18014653C (sub_18014653C.c)
 */

void __fastcall sub_1801473DC(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      sub_18014653C(a1, 4u);
  }
}
