/*
 * XREFs of ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAE@XZ @ 0x103EE1B0
 * Callers:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAEPAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x103EE468 (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QAEPAVDisplayPickerHelperTelemet.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAEPAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x103EE3FA (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAEPAVDisplayPickerHelperLogging@@.c)
 */

BOOL __thiscall wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)(wil::details::static_lazy<DisplayPickerHelperLogging>::get(_lambda_3cab2f542240a5b35c1cf48020c2276b_::_lambda_invoker_cdecl_)
                         + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
