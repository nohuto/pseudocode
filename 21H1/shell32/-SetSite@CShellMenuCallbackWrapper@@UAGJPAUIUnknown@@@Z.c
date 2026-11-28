/*
 * XREFs of ?SetSite@CShellMenuCallbackWrapper@@UAGJPAUIUnknown@@@Z @ 0x69CD3790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellMenuCallbackWrapper::SetSite(IUnknown **this, IUnknown *punkSite)
{
  IUnknown_SetSite(this[3], punkSite);
  return 0;
}
