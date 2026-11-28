/*
 * XREFs of _CHistoryCommand_CreateInstance@12 @ 0x69AA0070
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CHistoryCommand@@UAGKXZ @ 0x69A9B2B0 (-Release@CHistoryCommand@@UAGKXZ.c)
 */

HRESULT __stdcall CHistoryCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0;
    *v4 = &CHistoryCommand::`vftable'{for `CObjectWithSite'};
    v4[2] = &CHistoryCommand::`vftable'{for `IExplorerCommand'};
    v4[3] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, riid, ppv);
    CHistoryCommand::Release((CHistoryCommand *)v5);
  }
  return v3;
}
