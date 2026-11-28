/*
 * XREFs of _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x69CBC42E
 * Callers:
 *     _TlgRegisterAggregateProviderEx@16 @ 0x69956B40 (_TlgRegisterAggregateProviderEx@16.c)
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x699A4735 (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall TraceLoggingRegisterEx_EventRegister_EventSetInformation(char *CallbackContext, int a2, int a3)
{
  unsigned int *v4; // esi
  _DWORD *v5; // edi
  signed int v6; // eax
  signed int v7; // esi
  GUID ProviderId; // [esp+Ch] [ebp-14h] BYREF

  v4 = (unsigned int *)(*((_DWORD *)CallbackContext + 1) - 16);
  ProviderId.Data1 = *v4++;
  *(_DWORD *)&ProviderId.Data2 = *v4++;
  *(_DWORD *)ProviderId.Data4 = *v4;
  *(_DWORD *)&ProviderId.Data4[4] = v4[1];
  v5 = CallbackContext + 24;
  *((_DWORD *)CallbackContext + 9) = a3;
  *((_DWORD *)CallbackContext + 8) = a2;
  v6 = EventRegister(&ProviderId, (PENABLECALLBACK)_tlgEnableCallback, CallbackContext, (PREGHANDLE)CallbackContext + 3);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    EventSetInformation(*v5, v5[1], 2, *((_DWORD *)CallbackContext + 1), **((unsigned __int16 **)CallbackContext + 1));
  }
  return v7;
}
