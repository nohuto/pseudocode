/*
 * XREFs of ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAE@XZ @ 0x10300340
 * Callers:
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAEPAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x10300926 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAEPAVOverrideScalingTelemetry@@P6AX.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QAEPAVOverrideScalingLogging@@P6AXXZ@Z @ 0x103008B8 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QAEPAVOverrideScalingLogging@@P6AXXZ@Z.c)
 */

BOOL __thiscall wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<OverrideScalingLogging>::get(_lambda_e67ec9e630cb8fbd8c584dbddf6a9ad0_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
