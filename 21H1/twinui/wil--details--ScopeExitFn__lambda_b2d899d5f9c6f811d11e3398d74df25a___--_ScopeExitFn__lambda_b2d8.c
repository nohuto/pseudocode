/*
 * XREFs of wil::details::ScopeExitFn__lambda_b2d899d5f9c6f811d11e3398d74df25a___::_ScopeExitFn__lambda_b2d899d5f9c6f811d11e3398d74df25a___ @ 0x10321DDB
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_b2d899d5f9c6f811d11e3398d74df25a___::_ScopeExitFn__lambda_b2d899d5f9c6f811d11e3398d74df25a___(
        int this)
{
  if ( *(_BYTE *)(this + 8) )
  {
    *(_BYTE *)(this + 8) = 0;
    DirectUI::Element::EndDefer(**(DirectUI::Element ***)this, **(_DWORD **)(this + 4));
  }
}
