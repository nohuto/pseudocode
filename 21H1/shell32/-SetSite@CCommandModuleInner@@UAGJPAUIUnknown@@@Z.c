/*
 * XREFs of ?SetSite@CCommandModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698F33C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandModuleInner::SetSite(IUnknown **this, IUnknown *punkSite)
{
  IUnknown_SetSite(this[10], punkSite);
  IUnknown_Set(this + 1, punkSite);
  return 0;
}
