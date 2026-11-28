/*
 * XREFs of _CPermanentDeleteCommand_CreateInstance@12 @ 0x698E7670
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRibbonDeleteCommand@@UAGKXZ @ 0x698E7790 (-Release@CRibbonDeleteCommand@@UAGKXZ.c)
 *     ??0CRibbonDeleteCommand@@QAE@W4RIBBON_DELETE_COMMAND_TYPE@@@Z @ 0x698E7823 (--0CRibbonDeleteCommand@@QAE@W4RIBBON_DELETE_COMMAND_TYPE@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CPermanentDeleteCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  void *v3; // esi
  HRESULT v4; // edi
  void *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = (void *)CRibbonDeleteCommand::CRibbonDeleteCommand(v5, 2);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, riid, ppv);
    CRibbonDeleteCommand::Release((CRibbonDeleteCommand *)v3);
  }
  return v4;
}
