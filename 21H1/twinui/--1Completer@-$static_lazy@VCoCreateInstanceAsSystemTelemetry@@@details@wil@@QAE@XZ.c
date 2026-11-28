/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ @ 0x1040795B
 * Callers:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x10408287 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSys.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _InitOnceComplete@12 @ 0x10126BD6 (_InitOnceComplete@12.c)
 *     ?Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ @ 0x10153B0B (-Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ.c)
 */

BOOL __thiscall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)((char *)CoCreateInstanceAsSystemLogging::Instance() + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
