/*
 * XREFs of sub_1803469A0 @ 0x1803469A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DB50 @ 0x18001DB50 (sub_18001DB50.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1803469A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805DFBC0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D1540, a2, a3);
    sub_18001DB50(v6);
  }
  return v5;
}
