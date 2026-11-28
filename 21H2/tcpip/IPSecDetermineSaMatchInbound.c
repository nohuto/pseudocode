/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x1C0185260
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C0243994 (IpSecIsIcmpNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0247B2C (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0247B54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0247EA0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024CB24 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, __int128 *a2, KSPIN_LOCK *a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int ClassifyFlagsFromEndpoint; // eax
  _OWORD v15[4]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v16; // [rsp+60h] [rbp-148h]
  _DWORD v17[66]; // [rsp+68h] [rbp-140h] BYREF

  memset(v17, 0, 0x100uLL);
  v8 = *a2;
  v9 = a2[1];
  v16 = a1;
  v15[0] = v8;
  v10 = a2[2];
  v15[1] = v9;
  v11 = a2[3];
  v15[2] = v10;
  v15[3] = v11;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a3);
    v17[46] = 1;
    v17[1] = ClassifyFlagsFromEndpoint | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v15, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob(&v17[4]);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound");
  return IndexingIdInfoFromAleEndpt;
}
