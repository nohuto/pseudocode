/*
 * XREFs of ?cleanup@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAAXXZ @ 0x1023EC2E
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_bc3683d2dce4140b81d2f5463188b7a2_@@CAXXZ @ 0x1023C0A0 (-_lambda_invoker_cdecl_@_lambda_bc3683d2dce4140b81d2f5463188b7a2_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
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
