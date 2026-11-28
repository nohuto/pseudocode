/*
 * XREFs of ?SetSite@CMergedFldrContextMenu@@UAGJPAUIUnknown@@@Z @ 0x69B65390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFldrContextMenu::SetSite(IUnknown **this, IUnknown *punkSite)
{
  IUnknown_SetSite(this[2], punkSite);
  IUnknown_SetSite(this[3], punkSite);
  return 0;
}
