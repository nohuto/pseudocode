/*
 * XREFs of wil::details::ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___::_ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___ @ 0x1014B6C6
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     _lambda_90621a387dd6126ca2d201e3b7e91f10_::operator() @ 0x1014B714 (_lambda_90621a387dd6126ca2d201e3b7e91f10_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___::_ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___(
        char *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return lambda_90621a387dd6126ca2d201e3b7e91f10_::operator()(this);
  }
  return result;
}
