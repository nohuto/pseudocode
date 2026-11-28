/*
 * XREFs of ?SetSite@CRegistryVerbsContextMenu@@UAGJPAUIUnknown@@@Z @ 0x698FD7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CRegistryVerbArray@@QAEXPAUIUnknown@@@Z @ 0x698FD8D8 (-SetSite@CRegistryVerbArray@@QAEXPAUIUnknown@@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::SetSite(IUnknown **this, IUnknown *punk)
{
  if ( !punk )
    CRegistryVerbArray::SetSite((CRegistryVerbArray *)(this + 8), 0);
  IUnknown_Set(this + 1, punk);
  return 0;
}
