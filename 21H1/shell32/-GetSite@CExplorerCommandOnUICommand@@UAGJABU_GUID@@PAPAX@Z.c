/*
 * XREFs of ?GetSite@CExplorerCommandOnUICommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBE0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerCommandOnUICommand::GetSite(IUnknown **this, IID *riid, void **ppv)
{
  return IUnknown_GetSite(this[2], riid, ppv);
}
