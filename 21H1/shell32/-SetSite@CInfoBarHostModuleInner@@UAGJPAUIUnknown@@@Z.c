/*
 * XREFs of ?SetSite@CInfoBarHostModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698C9520
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProfferToBrowser@CInfoBarHostModuleInner@@AAEXH@Z @ 0x698C9568 (-_ProfferToBrowser@CInfoBarHostModuleInner@@AAEXH@Z.c)
 */

int __stdcall CInfoBarHostModuleInner::SetSite(IUnknown **this, IUnknown *punk)
{
  if ( punk )
  {
    IUnknown_Set(this + 1, punk);
    CInfoBarHostModuleInner::_ProfferToBrowser((CInfoBarHostModuleInner *)(this - 34), 1);
  }
  else
  {
    CInfoBarHostModuleInner::_ProfferToBrowser((CInfoBarHostModuleInner *)(this - 34), 0);
    IUnknown_Set(this + 1, 0);
  }
  return 0;
}
