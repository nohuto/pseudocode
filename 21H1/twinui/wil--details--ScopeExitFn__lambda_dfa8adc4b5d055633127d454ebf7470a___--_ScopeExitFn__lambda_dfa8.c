/*
 * XREFs of wil::details::ScopeExitFn__lambda_dfa8adc4b5d055633127d454ebf7470a___::_ScopeExitFn__lambda_dfa8adc4b5d055633127d454ebf7470a___ @ 0x103B9C05
 * Callers:
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ @ 0x100EB206 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_dfa8adc4b5d055633127d454ebf7470a___::_ScopeExitFn__lambda_dfa8adc4b5d055633127d454ebf7470a___(
        _BYTE *this)
{
  _DWORD *v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD **)this;
    this[4] = 0;
    return DestroyInteractionContext(*v1);
  }
  return result;
}
