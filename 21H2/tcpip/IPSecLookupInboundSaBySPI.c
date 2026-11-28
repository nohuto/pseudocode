/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C0247E38
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186DE0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C0239A98 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0247DD8 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C024BFA0 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02509B8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0250AA4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0250C5C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0251460 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C02538A0 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C02473B0 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C020AEE8);
  p_Blink = 0LL;
  if ( v4 )
    p_Blink = &v4[-4].Linkage.Blink;
  *a2 = p_Blink;
  if ( !p_Blink )
    return WfpReportAppErrorAsNtStatus((__int64)v4, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
