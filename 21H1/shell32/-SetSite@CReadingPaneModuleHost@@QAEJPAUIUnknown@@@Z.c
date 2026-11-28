/*
 * XREFs of ?SetSite@CReadingPaneModuleHost@@QAEJPAUIUnknown@@@Z @ 0x698ED4CD
 * Callers:
 *     ?SetSite@CReadingPaneModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698ED3F0 (-SetSite@CReadingPaneModuleInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CReadingPaneModuleHost::SetSite(IUnknown **this, struct IUnknown *punk)
{
  IUnknown **v3; // esi

  v3 = this + 56;
  IUnknown_Set(this + 56, punk);
  IUnknown_SetSite(this[53], *v3);
  return 0;
}
