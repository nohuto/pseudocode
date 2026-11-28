/*
 * XREFs of ?cleanup@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAAXXZ @ 0x102D613A
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_24bc903385169e834c05d5a4d5ad3d4f_@@CAXXZ @ 0x102C82E0 (-_lambda_invoker_cdecl_@_lambda_24bc903385169e834c05d5a4d5ad3d4f_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ModalExperienceManagerTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ModalExperienceManagerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
