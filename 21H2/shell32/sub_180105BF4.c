/*
 * XREFs of sub_180105BF4 @ 0x180105BF4
 * Callers:
 *     sub_180105BE0 @ 0x180105BE0 (sub_180105BE0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180105D10 @ 0x180105D10 (sub_180105D10.c)
 */

__int64 __fastcall sub_180105BF4(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = sub_1800B8AC0(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805D54D0;
    v4[1] = off_1805D54B0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805C3D50, riid, ppv);
    sub_180105D10(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
