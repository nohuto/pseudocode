/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C0246DB8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186D10 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C0238A88 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0246D58 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C024AEF0 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C024F908 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C024F9F4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C024FBAC (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C02503B0 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C02527D0 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C0246350 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C0209A38);
  p_Blink = 0LL;
  if ( v4 )
    p_Blink = &v4[-4].Linkage.Blink;
  *a2 = p_Blink;
  if ( !p_Blink )
    return WfpReportAppErrorAsNtStatus((__int64)v4, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
