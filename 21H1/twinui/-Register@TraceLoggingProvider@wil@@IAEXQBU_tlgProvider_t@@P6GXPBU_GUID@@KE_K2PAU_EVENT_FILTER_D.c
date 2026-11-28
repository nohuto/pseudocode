/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x100A90BE
 * Callers:
 *     ??1Completer@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAE@XZ @ 0x1013E7B7 (--1Completer@-$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x100A9116 (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        PVOID CallbackContext,
        void (__stdcall *a3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))
{
  int v4; // eax

  *((_DWORD *)this + 1) = CallbackContext;
  *((_BYTE *)this + 8) = 1;
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext, (int)CallbackContext);
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 3) = 1;
  (*(void (__thiscall **)(wil::TraceLoggingProvider *))(v4 + 4))(this);
}
