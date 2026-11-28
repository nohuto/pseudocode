/*
 * XREFs of CFolderCustomize_CreateInstance @ 0x180299D20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802985A0 (-Release@CFolderCustomize@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderCustomize_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x460uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[7] = 0LL;
    v6[139] = 0LL;
    *v6 = &CFolderCustomize::`vftable'{for `IShellExtInit'};
    v6[1] = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 277) = -2147467259;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805CF7B0, a2, a3);
    CFolderCustomize::Release((CFolderCustomize *)v7);
  }
  return v5;
}
