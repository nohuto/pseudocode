/*
 * XREFs of sub_180068500 @ 0x180068500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068590 @ 0x180068590 (sub_180068590.c)
 *     sub_1800685C4 @ 0x1800685C4 (sub_1800685C4.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180068500(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x40uLL);
  if ( v6 )
    v7 = (void *)sub_1800685C4(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B7210, a2, a3);
    sub_180068590(v7);
  }
  return v5;
}
