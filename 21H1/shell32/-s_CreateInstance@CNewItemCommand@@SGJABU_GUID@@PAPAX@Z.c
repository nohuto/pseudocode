/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SGJABU_GUID@@PAPAX@Z @ 0x698F0F14
 * Callers:
 *     _CNewItemCommand_CreateInstance@12 @ 0x698F0F00 (_CNewItemCommand_CreateInstance@12.c)
 * Callees:
 *     ?Release@CNewItemCommand@@UAGKXZ @ 0x698F0F80 (-Release@CNewItemCommand@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CNewItemCommand::s_CreateInstance(const IID *a1, void **a2)
{
  _DWORD *v4; // eax
  void *v5; // esi
  HRESULT v6; // edi

  *a2 = 0;
  v4 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0;
    *v4 = &CNewItemCommand::`vftable'{for `CObjectWithSite'};
    v4[2] = &CNewItemCommand::`vftable'{for `IExplorerCommand'};
    v4[3] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = QISearch(v5, &`CNewItemCommand::QueryInterface'::`2'::qit, a1, a2);
  CNewItemCommand::Release((CNewItemCommand *)v5);
  return v6;
}
