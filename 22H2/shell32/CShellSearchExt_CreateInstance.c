/*
 * XREFs of CShellSearchExt_CreateInstance @ 0x1803CB150
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1803CAFB0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 */

__int64 __fastcall CShellSearchExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    *v5 = &CShellSearchExt::`vftable'{for `IContextMenu'};
    v5[1] = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D0CC0, a2, a3);
    CShellSearchExt::Release((CShellSearchExt *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
