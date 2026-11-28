/*
 * XREFs of ?GetSite@CMergedFldrContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x6996B5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMergedFldrContextMenu::GetSite(IUnknown **this, IID *riid, void **ppv)
{
  return IUnknown_GetSite(this[3], riid, ppv);
}
