/*
 * XREFs of wil::details::ScopeExitFn__lambda_11f958565112850300a2de1fca2026d7___::_ScopeExitFn__lambda_11f958565112850300a2de1fca2026d7___ @ 0x69C916DC
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall wil::details::ScopeExitFn__lambda_11f958565112850300a2de1fca2026d7___::_ScopeExitFn__lambda_11f958565112850300a2de1fca2026d7___(
        _BYTE *this)
{
  BOOL result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return ExitWindowsEx(4u, 0);
  }
  return result;
}
