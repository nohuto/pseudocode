/*
 * XREFs of wil::details::ScopeExitFn__lambda_b95accb967c5d2ae83430130d7fa823a___::_ScopeExitFn__lambda_b95accb967c5d2ae83430130d7fa823a___ @ 0x69C916F1
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_b95accb967c5d2ae83430130d7fa823a___::_ScopeExitFn__lambda_b95accb967c5d2ae83430130d7fa823a___(
        _BYTE *this)
{
  int result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return UnInitProcessPriv(&_ImageBase);
  }
  return result;
}
