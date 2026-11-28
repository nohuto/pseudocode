/*
 * XREFs of WPP_SF_ddd @ 0x1801E20F8
 * Callers:
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E4010 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEB.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_ddd(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
           0x43u,
           &v5,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
