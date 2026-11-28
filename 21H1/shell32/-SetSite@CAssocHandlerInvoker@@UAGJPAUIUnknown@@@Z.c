/*
 * XREFs of ?SetSite@CAssocHandlerInvoker@@UAGJPAUIUnknown@@@Z @ 0x69ABA120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandlerInvoker::SetSite(IUnknown **this, IUnknown *punkSite)
{
  IUnknown_SetSite(this[4], punkSite);
  IUnknown_Set(this + 1, punkSite);
  return 0;
}
