/*
 * XREFs of sub_1801206D0 @ 0x1801206D0
 * Callers:
 *     sub_1801204B8 @ 0x1801204B8 (sub_1801204B8.c)
 *     sub_1801204EC @ 0x1801204EC (sub_1801204EC.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180120294 @ 0x180120294 (sub_180120294.c)
 */

void __fastcall sub_1801206D0(__int64 *a1)
{
  void *v1; // rdi

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_180120294(*a1, a1[1]);
    sub_180120238(v1, (a1[2] - (_QWORD)v1) & 0xFFFFFFFFFFFFFFC0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
