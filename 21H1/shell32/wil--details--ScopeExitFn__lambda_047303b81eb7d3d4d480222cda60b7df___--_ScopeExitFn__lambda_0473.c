/*
 * XREFs of wil::details::ScopeExitFn__lambda_047303b81eb7d3d4d480222cda60b7df___::_ScopeExitFn__lambda_047303b81eb7d3d4d480222cda60b7df___ @ 0x69C916CB
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_047303b81eb7d3d4d480222cda60b7df___::_ScopeExitFn__lambda_047303b81eb7d3d4d480222cda60b7df___(
        _BYTE *this)
{
  int result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return UnInitThread();
  }
  return result;
}
