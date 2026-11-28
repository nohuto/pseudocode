/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C0185100
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0241804 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C024295C (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0246AAC (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0246AD4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0246E20 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024BA74 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, _OWORD *a2, KSPIN_LOCK *a3, __int64 a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  _OWORD v13[4]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v14; // [rsp+60h] [rbp-148h]
  _DWORD v15[66]; // [rsp+68h] [rbp-140h] BYREF

  memset(v15, 0, 0x100uLL);
  v8 = a2[1];
  v13[0] = *a2;
  v9 = a2[2];
  v13[1] = v8;
  v10 = a2[3];
  v13[2] = v9;
  v13[3] = v10;
  v14 = a1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v15[1] = IPSecGetClassifyFlagsFromEndpoint(a3) | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v13, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v15[4]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
