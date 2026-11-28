/*
 * XREFs of wil::details::ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___::_ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___ @ 0x1013CEFB
 * Callers:
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___::_ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator()();
  }
  return result;
}
