/*
 * XREFs of WPP_SF_c @ 0x1801E20A8
 * Callers:
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E4010 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEB.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_c(TRACEHANDLE a1, __int64 a2, __int64 a3, char a4)
{
  char v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, 0x44u, &v5, 1LL, 0LL);
}
