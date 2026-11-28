/*
 * XREFs of wil::details::ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___::_ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___ @ 0x1014B6DA
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     _lambda_a53c2d09db41be33ade449a9625f4eb9_::operator() @ 0x1014B749 (_lambda_a53c2d09db41be33ade449a9625f4eb9_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___::_ScopeExitFn__lambda_a53c2d09db41be33ade449a9625f4eb9___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_a53c2d09db41be33ade449a9625f4eb9_::operator()(this);
  }
  return result;
}
