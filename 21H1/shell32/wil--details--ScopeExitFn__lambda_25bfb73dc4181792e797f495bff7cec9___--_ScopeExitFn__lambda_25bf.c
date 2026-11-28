/*
 * XREFs of wil::details::ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___::_ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___ @ 0x6999123C
 * Callers:
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 * Callees:
 *     <none>
 */

__int32 __thiscall wil::details::ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___::_ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___(
        _BYTE *this)
{
  __int32 result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return _InterlockedExchange((volatile __int32 *)&unk_69D458A0, 0);
  }
  return result;
}
