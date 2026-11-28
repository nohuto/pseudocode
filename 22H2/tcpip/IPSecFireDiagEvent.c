/*
 * XREFs of IPSecFireDiagEvent @ 0x1C01827E8
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0035750 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     IPsecVerifyFragment @ 0x1C017E104 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C0182918 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0182F90 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01831B0 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C0183308 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018354C (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023F7C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C023FBA8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024004C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0244E80 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0244F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0245140 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02452CC (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0245730 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0245874 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0245938 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0245BF0 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0245DA0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0245F30 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0248210 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C0182B30 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0182BE0 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(_BYTE *a1, _WORD *a2, __int64 a3, unsigned int a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[26]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v14[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v15; // [rsp+140h] [rbp+40h]
  __int64 v16; // [rsp+148h] [rbp+48h]

  memset(v13, 0, sizeof(v13));
  v14[3] = 0;
  v16 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C0202C84);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = a6;
    v14[2] = a5;
    v14[1] = a4;
    v15 = a3;
    if ( a2 )
      LOWORD(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
