/*
 * XREFs of ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAE@XZ @ 0x10283EFB
 * Callers:
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z @ 0x1028BA84 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

BOOL __thiscall wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
