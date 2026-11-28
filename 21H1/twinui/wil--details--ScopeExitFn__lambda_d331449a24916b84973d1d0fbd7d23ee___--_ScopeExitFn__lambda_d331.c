/*
 * XREFs of wil::details::ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___::_ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___ @ 0x1013C231
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x102597B0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@3.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___::_ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return lambda_d331449a24916b84973d1d0fbd7d23ee_::operator()();
  }
  return result;
}
