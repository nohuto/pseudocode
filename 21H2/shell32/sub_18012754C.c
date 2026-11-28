/*
 * XREFs of sub_18012754C @ 0x18012754C
 * Callers:
 *     sub_180126505 @ 0x180126505 (sub_180126505.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_18012754C(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    sub_180120238(v1, 0x60uLL);
}
