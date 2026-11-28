/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1C0242D48
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C0242B3C (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0242BDC (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecSetHeaderToNetBuffer @ 0x1C0183920 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C018476C (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C0186DE8 (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C024371C (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecCreateNsConnentryInbound @ 0x1C0243F28 (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C02441C0 (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int128 v5; // xmm1
  __int128 v7; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rbx
  __int128 v12; // xmm0
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // ecx
  struct _LOCK_STATE_EX v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v20[5]; // [rsp+58h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX v21; // [rsp+C8h] [rbp+5Fh] BYREF

  v5 = *(_OWORD *)(a1 + 1032);
  v19 = 0LL;
  v20[4] = 0LL;
  v7 = *(_OWORD *)(a1 + 1016);
  v20[1] = v5;
  v10 = *(_OWORD *)(a1 + 1064);
  *(_WORD *)&v17.OldIrql = 0;
  v20[0] = v7;
  v11 = 0LL;
  v12 = *(_OWORD *)(a1 + 1048);
  v17.Flags = 0;
  *(_WORD *)&v21.OldIrql = 0;
  v20[2] = v12;
  v21.Flags = 0;
  v20[3] = v10;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v20);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v17);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v21);
  v18 = IPSecLookupInboundWireConnectionEntry(v20);
  v13 = v18;
  if ( !v18 )
  {
    v11 = IPSecCreateNsConnentryInbound(v20, &v18);
    if ( v11 )
    {
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
      *a5 = 0LL;
      goto LABEL_7;
    }
    v13 = v18;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
  ReferenceAdd(v14, (volatile signed __int32 *)(v13 + 80));
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
  IPSecNsTranslateTransportHeaderWireToHost(v15, a2, v13, (_DWORD)a4, 1, (__int64)&v18);
  IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)&v19);
  *a5 = v13;
LABEL_7:
  if ( v11 )
    WfpReportErrorIPSec(v11, "IPSecNsProcessInboundSecurePacketCommon");
  return v11;
}
