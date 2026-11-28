/*
 * XREFs of ?cleanup@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QAAXXZ @ 0x1019EB97
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_3c6ab18acae7148b4f080a0a0039ef13_@@CAXXZ @ 0x1019CC50 (-_lambda_invoker_cdecl_@_lambda_3c6ab18acae7148b4f080a0a0039ef13_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ShellExperienceDispatcherLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
