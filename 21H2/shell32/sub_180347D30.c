/*
 * XREFs of sub_180347D30 @ 0x180347D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803472C0 @ 0x1803472C0 (sub_1803472C0.c)
 */

__int64 __fastcall sub_180347D30(__int64 a1, const IID *a2, void **a3)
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
    v6[1] = 0LL;
    v6[5] = 0LL;
    *v6 = off_1805DFCC0;
    v6[2] = off_1805DFC90;
    v6[3] = off_1805DFC70;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1560, a2, a3);
    sub_1803472C0((__int64)v7);
  }
  return v5;
}
