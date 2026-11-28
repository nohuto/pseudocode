/*
 * XREFs of ?SetClientSite@CDefViewPersistHistory@@UAGJPAUIOleClientSite@@@Z @ 0x69B0C7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefViewPersistHistory::SetClientSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this - 1, punk);
  return 0;
}
