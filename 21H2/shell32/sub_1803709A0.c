/*
 * XREFs of sub_1803709A0 @ 0x1803709A0
 * Callers:
 *     sub_180369578 @ 0x180369578 (sub_180369578.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18036CCA0 @ 0x18036CCA0 (sub_18036CCA0.c)
 */

__int64 __fastcall sub_1803709A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x220uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *v6 = &off_1805CBD60;
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D19B0, a2, a3);
    sub_18036CCA0((__int64)v7);
  }
  return v5;
}
