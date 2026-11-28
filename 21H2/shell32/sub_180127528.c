/*
 * XREFs of sub_180127528 @ 0x180127528
 * Callers:
 *     sub_1801265FC @ 0x1801265FC (sub_1801265FC.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_180127528(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    sub_180120238(v1, 0x58uLL);
}
