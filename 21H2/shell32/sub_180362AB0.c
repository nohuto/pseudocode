/*
 * XREFs of sub_180362AB0 @ 0x180362AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180362A50 @ 0x180362A50 (sub_180362A50.c)
 */

__int64 __fastcall sub_180362AB0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &off_1805CBD30;
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D18E8, a2, a3);
    sub_180362A50(v7);
  }
  return v5;
}
