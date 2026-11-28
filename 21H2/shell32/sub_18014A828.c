/*
 * XREFs of sub_18014A828 @ 0x18014A828
 * Callers:
 *     sub_180149C87 @ 0x180149C87 (sub_180149C87.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_18014A828(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    sub_180120238(v1, 0x30uLL);
}
