/*
 * XREFs of sub_1800542AC @ 0x1800542AC
 * Callers:
 *     sub_1800542A0 @ 0x1800542A0 (sub_1800542A0.c)
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_1800543B8 @ 0x1800543B8 (sub_1800543B8.c)
 *     sub_180054424 @ 0x180054424 (sub_180054424.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800542AC(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x98uLL);
  if ( v6 )
    v7 = (void *)sub_180054424(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1800543B8(v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805B4B80, a2, a3);
    sub_180054370(v7);
  }
  return (unsigned int)v5;
}
