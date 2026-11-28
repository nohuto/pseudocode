/*
 * XREFs of sub_180102490 @ 0x180102490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180102570 @ 0x180102570 (sub_180102570.c)
 */

__int64 __fastcall sub_180102490(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 7) = 0;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = off_1805C3820;
    v6[1] = off_1805C37E0;
    v6[2] = off_1805C37C0;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C3780, a2, a3);
    sub_180102570(v7);
  }
  return v5;
}
