/*
 * XREFs of ?QueryService@CShellFolderView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CC63A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderView::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  int result; // eax

  result = IUnknown_QueryService(this[13], guidService, riid, ppvOut);
  if ( result < 0 )
    return IUnknown_QueryService(this[4], guidService, riid, ppvOut);
  return result;
}
