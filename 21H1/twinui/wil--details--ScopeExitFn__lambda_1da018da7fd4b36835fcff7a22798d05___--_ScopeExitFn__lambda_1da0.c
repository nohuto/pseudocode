/*
 * XREFs of wil::details::ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___::_ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___ @ 0x1012D227
 * Callers:
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___::_ScopeExitFn__lambda_1da018da7fd4b36835fcff7a22798d05___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_1da018da7fd4b36835fcff7a22798d05_::operator()();
  }
  return result;
}
