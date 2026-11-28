/*
 * XREFs of ?cleanup@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QAAXXZ @ 0x10301B67
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d362e276438fa93d25233302a7b05f0c_@@CAXXZ @ 0x10300990 (-_lambda_invoker_cdecl_@_lambda_d362e276438fa93d25233302a7b05f0c_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`InkWorkspaceHostedAppsManagerLogging::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
