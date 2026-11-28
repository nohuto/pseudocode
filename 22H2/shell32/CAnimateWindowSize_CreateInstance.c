/*
 * XREFs of CAnimateWindowSize_CreateInstance @ 0x1803AEB50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x1803AE780 (-Release@CAnimateWindowSize@@UEAAKXZ.c)
 */

__int64 __fastcall CAnimateWindowSize_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CAnimateWindowSize::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D0AB0, a2, a3);
    CAnimateWindowSize::Release((CAnimateWindowSize *)v6);
  }
  return v5;
}
