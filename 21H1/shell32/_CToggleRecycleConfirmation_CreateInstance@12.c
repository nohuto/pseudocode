/*
 * XREFs of _CToggleRecycleConfirmation_CreateInstance@12 @ 0x698F3F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToggleRecyclePromptCommand@@UAGKXZ @ 0x698EFC80 (-Release@CToggleRecyclePromptCommand@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CToggleRecycleConfirmation_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0;
    *v4 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
    v4[2] = &CToggleRecyclePromptCommand::`vftable'{for `IExplorerCommand'};
    v4[3] = 1;
    *((_BYTE *)v4 + 16) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, riid, ppv);
    CToggleRecyclePromptCommand::Release((CToggleRecyclePromptCommand *)v5);
  }
  return v3;
}
