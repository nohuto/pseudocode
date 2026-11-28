/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1C017E34C
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02389E0 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C017F124 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C023CF24 (IPSecGetFilterInReverseDirection.c)
 *     IPSecRefOffloadParams @ 0x1C023D48C (IPSecRefOffloadParams.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C02461B0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0246414 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0246AD4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C02490B0 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02490CC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0249260 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C02492A0 (IPSecIsOutboundContextFwdPath.c)
 *     IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C02492D0 (IPSecIsOutboundContextSiteToSiteTunnel.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1BC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024AD74 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024BA74 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+32h] [rbp-CEh]
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  v16 = 0;
  v17 = 0;
  memset(v20, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v10 = *(_QWORD *)(a1 + 600);
    if ( v10 )
    {
      IPsecGetRemoteTokensFromFwdState(v10, &v20[12], &v20[6]);
      v11 = &v20[12];
      if ( !LODWORD(v20[6]) )
        v11 = (_OWORD *)*((_QWORD *)&v20[6] + 1);
      *((_QWORD *)&v20[6] + 1) = v11;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v18, v19);
    IPSecGetFilterInReverseDirection(v18, v20);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v20[4]);
    v20[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextSiteToSiteTunnel() )
    {
      v13 = *(_DWORD *)(a1 + 608);
      LODWORD(v20[5]) |= 0x80u;
      LODWORD(v20[16]) = v13;
    }
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(v14, a2, (char *)&v20[10] + 8)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 32) & 0x100000) != 0 )
        DWORD2(v20[4]) = 1;
      if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
        LODWORD(v20[5]) |= 1u;
      IPSecAcquireWriteLockHashTable(&v16);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v20, 0, (int)a1 + 8, a4, (__int64)a5);
      if ( !IndexingIdInfoFromAleEndpt )
        IPSecRefOffloadParams(22LL, *a5);
      IPSecReleaseWriteLockHashTable(&v16);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v20[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying");
  return IndexingIdInfoFromAleEndpt;
}
