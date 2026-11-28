/*
 * XREFs of wil::details::ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___::_ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___ @ 0x102A0C95
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___::_ScopeExitFn__lambda_2c86e63a70d241f8edce1394dd606f99___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_2c86e63a70d241f8edce1394dd606f99_::operator()();
  }
  return result;
}
