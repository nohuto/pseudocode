/*
 * XREFs of IPSecDeRefSa @ 0x1C023D458
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005FC70 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecRecvPacketBatched @ 0x1C017E570 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017EF40 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x1C01808C8 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C0182798 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C0182880 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x1C01855F0 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x1C0185914 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C0185D50 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C0185E40 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0186000 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186ADC (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02389AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02399F0 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C0239FB8 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023C06C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C023C96C (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023D488 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023D5D4 (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023D998 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023DA3C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C023E9B0 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C023EAC0 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C023EB78 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0249E40 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0249FBC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPlumbHw @ 0x1C024ECB0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C024F85C (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C024F900 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0250080 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02500E0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0250390 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02504CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0250550 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0250674 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02506F8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0252CC0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0253400 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C0186ED0 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C023D830 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
