/*
 * XREFs of wil::details::ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___::_ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___ @ 0x1025C75A
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D847 (-OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ.c)
 * Callees:
 *     ?ResetViews@CSingleViewShellExperience@@AAEXXZ @ 0x1025D93C (-ResetViews@CSingleViewShellExperience@@AAEXXZ.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___::_ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    CSingleViewShellExperience::ResetViews(*(CSingleViewShellExperience **)this);
  }
}
