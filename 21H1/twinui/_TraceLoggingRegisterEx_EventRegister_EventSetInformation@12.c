/*
 * XREFs of _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x100A9116
 * Callers:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x100A90BE (-Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_D.c)
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     ??0CBamThrottleSettings@@QAE@XZ @ 0x1011198A (--0CBamThrottleSettings@@QAE@XZ.c)
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ @ 0x103F7F88 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall TraceLoggingRegisterEx_EventRegister_EventSetInformation(char *CallbackContext, int a2)
{
  unsigned int *v3; // esi
  _DWORD *v4; // edi
  signed int v5; // eax
  signed int v6; // esi
  GUID ProviderId; // [esp+Ch] [ebp-14h] BYREF

  v3 = (unsigned int *)(*((_DWORD *)CallbackContext + 1) - 16);
  ProviderId.Data1 = *v3++;
  *(_DWORD *)&ProviderId.Data2 = *v3++;
  *(_DWORD *)ProviderId.Data4 = *v3;
  *(_DWORD *)&ProviderId.Data4[4] = v3[1];
  *((_DWORD *)CallbackContext + 8) = 0;
  v4 = CallbackContext + 24;
  *((_DWORD *)CallbackContext + 9) = 0;
  v5 = EventRegister(&ProviderId, _tlgEnableCallback, CallbackContext, (PREGHANDLE)CallbackContext + 3);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    EventSetInformation(*v4, v4[1], 2, *((_DWORD *)CallbackContext + 1), **((unsigned __int16 **)CallbackContext + 1));
  }
  return v6;
}
