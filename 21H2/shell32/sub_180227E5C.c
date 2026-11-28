/*
 * XREFs of sub_180227E5C @ 0x180227E5C
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180228388 @ 0x180228388 (sub_180228388.c)
 *     sub_180229240 @ 0x180229240 (sub_180229240.c)
 */

__int64 __fastcall sub_180227E5C(int a1, int a2, void **a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = sub_1800B8AC0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &off_1805C9668;
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = a1;
    *((_DWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180228388(v7);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805D0280, &stru_180634A08, a3);
    sub_180229240(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
