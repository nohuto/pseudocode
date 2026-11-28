/*
 * XREFs of ?SetSite@CMergedFldrDropTarget@@UAGJPAUIUnknown@@@Z @ 0x69B653C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFldrDropTarget::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 4, punk);
  IUnknown_SetSite(this[3], punk);
  return 0;
}
