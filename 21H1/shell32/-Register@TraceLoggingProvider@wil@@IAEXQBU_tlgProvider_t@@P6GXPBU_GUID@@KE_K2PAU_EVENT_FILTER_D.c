/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x6990D57D
 * Callers:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ @ 0x69998F02 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation@12 @ 0x6990D945 (_TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation@12.c)
 */

void __thiscall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _tlgProvider_t *const CallbackContext,
        void (__stdcall *a3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))
{
  int v4; // eax

  *((_DWORD *)this + 1) = CallbackContext;
  *((_BYTE *)this + 8) = 1;
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(CallbackContext, (int)CallbackContext);
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 3) = 1;
  (*(void (__thiscall **)(wil::TraceLoggingProvider *))(v4 + 4))(this);
}
