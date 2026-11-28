/*
 * XREFs of ?cleanup@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAAXXZ @ 0x103BA173
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1e18938c411a11f749b600414ef82cf5_@@CAXXZ @ 0x103BA080 (-_lambda_invoker_cdecl_@_lambda_1e18938c411a11f749b600414ef82cf5_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<TouchPadGestureTelemetryImpl>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
