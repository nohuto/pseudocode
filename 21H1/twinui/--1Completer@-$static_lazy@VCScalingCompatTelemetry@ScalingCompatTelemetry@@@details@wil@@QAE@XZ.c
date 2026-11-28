/*
 * XREFs of ??1Completer@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAE@XZ @ 0x103F7F36
 * Callers:
 *     ?get@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScalingCompatTelemetry@ScalingCompatTelemetry@@P6AXXZ@Z @ 0x103F81FB (-get@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScaling.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _InitOnceComplete@12 @ 0x10126BD6 (_InitOnceComplete@12.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z @ 0x103F825E (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z.c)
 */

BOOL __thiscall wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::Completer::~Completer(
        int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<ScalingCompatLogging>::get(_lambda_84c8f979c53229b32df2d5031d33df2a_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
