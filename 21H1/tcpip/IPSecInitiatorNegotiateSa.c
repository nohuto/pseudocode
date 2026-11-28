/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x1C024AD74
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E188 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E34C (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x1C024AFE8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B318 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C0185088 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01C0CD0 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01C0DF4 (WfpTransferActivityGuid.c)
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0246904 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C024789C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C024AEF0 (IPSecNegotiateSa.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024F4A0 (IPSecUpcallNotifySaNegotiation.c)
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, unsigned int a2, __int64 a3, const GUID *a4, _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_625ca4f3c0ae3aa9b76d3e85cbff2273_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
    v10 = IPSecCheckExistingLarvalInboundSaFailover((__int64)a1, (__int64)&v13);
  else
    v10 = IPSecCheckExistingLarvalInboundSa((__int64)a1, &v13);
  if ( !v10
    && ((a1[19] |= 1u,
         (v5 = IPSecNegotiateSa((_DWORD)a1, (unsigned int)&v14, (unsigned int)&v15, (_DWORD)a4, (__int64)&v13)) != 0)
     || (v5 = IPSecUpcallNotifySaNegotiation(v13, v12, a2, a3)) != 0) )
  {
    if ( v13 )
      IPSecDeleteInboundSa(&v13);
    WfpReportErrorIPSec(v5, "IPSecInitiatorNegotiateSa");
  }
  else
  {
    WfpConvertCorrelationIdToGuid(v13, &v16);
    WfpTransferActivityGuid(a4, &v16);
    if ( a5 )
      *a5 = v13;
  }
  return v5;
}
