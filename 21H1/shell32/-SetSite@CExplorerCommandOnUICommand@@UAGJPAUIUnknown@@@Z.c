/*
 * XREFs of ?SetSite@CExplorerCommandOnUICommand@@UAGJPAUIUnknown@@@Z @ 0x69BBE560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerCommandOnUICommand::SetSite(IUnknown **this, IUnknown *punkSite)
{
  return IUnknown_SetSite(this[2], punkSite);
}
