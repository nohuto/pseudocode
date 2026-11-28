/*
 * XREFs of sub_1805A7C60 @ 0x1805A7C60
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

void __fastcall sub_1805A7C60(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v1 )
    sub_180069DF0(v1);
}
