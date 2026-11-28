/*
 * XREFs of sub_1803696BC @ 0x1803696BC
 * Callers:
 *     sub_180370A40 @ 0x180370A40 (sub_180370A40.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18036CCD0 @ 0x18036CCD0 (sub_18036CCD0.c)
 */

__int64 __fastcall sub_1803696BC(IID *riid, void **ppv)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v4 = sub_1800B8AC0(0x10uLL);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &off_1805E1338;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805D1990, riid, ppv);
    sub_18036CCD0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
