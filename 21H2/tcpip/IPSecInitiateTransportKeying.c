/*
 * XREFs of IPSecInitiateTransportKeying @ 0x1C017E148
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02399F0 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124B8C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C013E4F0 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C023DF40 (IPSecGetFilterInReverseDirection.c)
 *     IPSecRefOffloadParams @ 0x1C023E4AC (IPSecRefOffloadParams.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0247210 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0247494 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0247B2C (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0247B54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C024A11C (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x1C024A348 (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C024A444 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024BE24 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024CB24 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // r9d
  __int16 v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+32h] [rbp-CEh]
  _BYTE v13[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v14[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v13, 0, sizeof(v13));
  v11 = 0;
  v12 = 0;
  memset(v14, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v13, (char *)&v14[11] + 8);
    IPSecGetFilterInReverseDirection(v13, v14);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v14[4]);
    v9 = IPSecGetClassifyFlagsFromEndpoint(a2) | 0x100000;
    HIDWORD(v14[4]) = v9;
    if ( a2
      && (*(_DWORD *)(a2 + 24) != 6
       || (*(_DWORD *)(a2 + 32) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v14[4]) = v9 | 0x20000;
    }
    LODWORD(v14[16]) = 1;
    v14[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 )
      goto LABEL_11;
    IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v14[15]);
    if ( IndexingIdInfoFromAleEndpt )
      goto LABEL_15;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) != 0 )
LABEL_11:
      DWORD2(v14[4]) = 1;
    IPSecAcquireWriteLockHashTable(&v11);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v14, 0, (int)a1 + 8, a3, (__int64)a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL, *a4);
    IPSecReleaseWriteLockHashTable(&v11);
  }
LABEL_15:
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v14[5] + 8);
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v14[15] + 1);
  *((_QWORD *)&v14[15] + 1) = 0LL;
  LODWORD(v14[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying");
  return IndexingIdInfoFromAleEndpt;
}
