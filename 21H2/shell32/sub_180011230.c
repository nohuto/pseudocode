/*
 * XREFs of sub_180011230 @ 0x180011230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011570 @ 0x180011570 (sub_180011570.c)
 *     sub_180011688 @ 0x180011688 (sub_180011688.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180011230(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void *)sub_1800B8AC0(0xC8uLL);
  if ( v6 )
    v7 = (void *)sub_180011688(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AEEF0, a2, a3);
    sub_180011570(v7);
  }
  return v5;
}
