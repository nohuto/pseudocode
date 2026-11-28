/*
 * XREFs of WPP_SF__guid_d @ 0x1801E2050
 * Callers:
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E5278 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_d(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return TraceMessage(a1, 0x2Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, 0x75u, a4, 16LL, va, 4LL, 0LL);
}
