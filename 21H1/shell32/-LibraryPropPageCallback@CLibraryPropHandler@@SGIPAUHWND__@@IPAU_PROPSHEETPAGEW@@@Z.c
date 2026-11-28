/*
 * XREFs of ?LibraryPropPageCallback@CLibraryPropHandler@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C9FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CManageLibraryLocationBase@@UAGKXZ @ 0x69CA00A0 (-Release@CManageLibraryLocationBase@@UAGKXZ.c)
 */

unsigned int __stdcall CLibraryPropHandler::LibraryPropPageCallback(
        HWND a1,
        unsigned int a2,
        struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CManageLibraryLocationBase::Release((CManageLibraryLocationBase *)a3->lParam);
  return 1;
}
