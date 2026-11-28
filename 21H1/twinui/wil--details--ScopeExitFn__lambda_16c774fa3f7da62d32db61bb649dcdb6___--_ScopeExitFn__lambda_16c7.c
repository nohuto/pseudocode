/*
 * XREFs of wil::details::ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___::_ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___ @ 0x1014B6B2
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     _lambda_16c774fa3f7da62d32db61bb649dcdb6_::operator() @ 0x1014B6EE (_lambda_16c774fa3f7da62d32db61bb649dcdb6_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___::_ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    return lambda_16c774fa3f7da62d32db61bb649dcdb6_::operator()((unsigned __int16 *)this);
  }
  return result;
}
