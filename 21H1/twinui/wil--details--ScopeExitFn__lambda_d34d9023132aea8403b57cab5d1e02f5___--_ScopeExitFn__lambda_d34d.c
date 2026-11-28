/*
 * XREFs of wil::details::ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___::_ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___ @ 0x1025C746
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     _lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator() @ 0x1013D279 (_lambda_d39721e7b72d4896e53ffd05b0e1ce64_--operator().c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___::_ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___(
        _BYTE *this)
{
  if ( this[8] )
  {
    this[8] = 0;
    lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator()((int)this);
  }
}
