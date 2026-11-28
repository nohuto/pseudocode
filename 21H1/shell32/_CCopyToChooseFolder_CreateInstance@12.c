/*
 * XREFs of _CCopyToChooseFolder_CreateInstance@12 @ 0x698EFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToggleRecyclePromptCommand@@UAGKXZ @ 0x698EFC80 (-Release@CToggleRecyclePromptCommand@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CCopyToChooseFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi

  *ppv = 0;
  v3 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0;
    *v3 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    v3[2] = &CCopyMoveToChooseFolder::`vftable'{for `IExplorerCommand'};
    v3[3] = 1;
    *((_BYTE *)v3 + 16) = 1;
  }
  else
  {
    v4 = 0;
  }
  v5 = -2147024882;
  if ( v4 )
  {
    v5 = QISearch(v4, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, riid, ppv);
    CToggleRecyclePromptCommand::Release((CToggleRecyclePromptCommand *)v4);
  }
  return v5;
}
