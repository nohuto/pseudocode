/*
 * XREFs of sub_180388E10 @ 0x180388E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180384CD0 @ 0x180384CD0 (sub_180384CD0.c)
 */

__int64 __fastcall sub_180388E10(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = off_1805CBF98;
    v6[1] = off_1805CBF78;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D06D0, a2, a3);
    sub_180384CD0(v7);
  }
  return v5;
}
