/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004C7F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_500418872__private_IsEnabledDeviceUsage @ 0x1C00A97F8 (Feature_500418872__private_IsEnabledDeviceUsage.c)
 *     Feature_800820537__private_IsEnabledDeviceUsage @ 0x1C00A984C (Feature_800820537__private_IsEnabledDeviceUsage.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C22C (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017DDE0 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C017F354 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017FA6C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C01802E0 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C0181F4C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C023E29C (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C023E4AC (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02471F0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0247474 (IPSecReleaseReadLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0247E38 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0249D10 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0249E40 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C024A404 (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v6; // r14
  _SLIST_ENTRY *v7; // rdi
  _OWORD *v8; // rsi
  bool v9; // r12
  char v10; // r15
  __int64 v11; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  ULONG v13; // ecx
  NDIS_STATUS v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  const char *v17; // rdx
  bool v18; // r13
  __int64 v19; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  int IsEnabledDeviceUsage; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int16 v28; // [rsp+30h] [rbp-30h] BYREF
  char v29; // [rsp+32h] [rbp-2Eh]
  ULONG v30; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v31; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  _OWORD *v34; // [rsp+48h] [rbp-18h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h] BYREF
  struct _NET_BUFFER *v36; // [rsp+58h] [rbp-8h]
  int v37; // [rsp+A8h] [rbp+48h]
  ULONG v38; // [rsp+B0h] [rbp+50h]

  v38 = a3;
  v37 = a2;
  v31 = a4;
  v30 = a3;
  v36 = 0LL;
  v32 = 0;
  v28 = 0;
  v6 = 0LL;
  v29 = 0;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v31, &v30);
    if ( SpiFromIPsecHeader )
    {
      v13 = v30;
LABEL_18:
      v18 = 0;
      goto LABEL_19;
    }
    a4 = v31;
    v9 = v31 == 50;
    v38 = v30;
  }
  v36 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v36, a4, &v32);
  if ( SpiFromIPsecHeader )
  {
LABEL_17:
    v13 = v38;
    goto LABEL_18;
  }
  IPSecAcquireReadLockHashTable(&v28);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v32, &v33);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseReadLockHashTable(&v28);
    v18 = 0;
    goto LABEL_34;
  }
  if ( (unsigned int)Feature_800820537__private_IsEnabledDeviceUsage() )
  {
    IPSecRefOffloadParams(4LL, v33);
    if ( (unsigned int)Feature_500418872__private_IsEnabledDeviceUsage() )
      v10 = 1;
  }
  IPSecReleaseReadLockHashTable(&v28);
  if ( !(unsigned int)Feature_800820537__private_IsEnabledDeviceUsage() )
  {
    IPSecRefOffloadParams(4LL, v33);
    if ( (unsigned int)Feature_500418872__private_IsEnabledDeviceUsage() )
      v10 = 1;
  }
  v9 = 0;
  v14 = NetioRetreatNetBuffer(v36, v38, 0);
  if ( v14 )
  {
    v16 = v14;
    v17 = "NetioRetreatNetBuffer";
LABEL_16:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v15, (int)v17, v16);
    goto LABEL_17;
  }
  v6 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v6 )
  {
    v16 = -1073741670;
    v17 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_16;
  }
  v19 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v6 + 144) = 0LL;
  *(_QWORD *)(v6 + 208) = v19;
  IsSaTunnelMode = IPSecIsSaTunnelMode(v33);
  v21 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v35);
  v7 = (_SLIST_ENTRY *)v35;
  SpiFromIPsecHeader = v21;
  if ( v21 )
    goto LABEL_17;
  v22 = v35;
  *(_QWORD *)(v35 + 8) = v33;
  SpiFromIPsecHeader = IpSecSetSecurityContext(v6, v22);
  if ( SpiFromIPsecHeader )
    goto LABEL_17;
  IPSecSetInboundContextRecvPacketBatched(v7);
  if ( (unsigned int)Feature_500418872__private_IsEnabledDeviceUsage() )
  {
    v7 = 0LL;
    v10 = 0;
  }
  v23 = WfpAllocFromNPagedLookasideList(&stru_1C0208580, &v34);
  v8 = v34;
  SpiFromIPsecHeader = v23;
  if ( v23 )
  {
    v18 = 0;
LABEL_34:
    v13 = v38;
    goto LABEL_19;
  }
  *v34 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_DWORD *)v8 + 4) = v37;
  *((_DWORD *)v8 + 5) = a5;
  *((_QWORD *)v8 + 1) = v6;
  v6 = 0LL;
  IPSecRefOffloadParams(24LL, v33);
  v18 = (unsigned int)Feature_500418872__private_IsEnabledDeviceUsage() != 0;
  SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                         v33,
                         (_DWORD)v8,
                         (unsigned int)&IPsecRecvPacketQueueWorker,
                         (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                         KeGetCurrentIrql() >= 2u);
  v13 = v38;
  if ( !SpiFromIPsecHeader )
  {
    v8 = 0LL;
    v7 = 0LL;
    v33 = 0LL;
  }
LABEL_19:
  if ( !SpiFromIPsecHeader )
    return SpiFromIPsecHeader;
  if ( v9 && v36 )
    NetioRetreatNetBuffer(v36, v13, 0);
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    IsEnabledDeviceUsage = Feature_500418872__private_IsEnabledDeviceUsage();
    v25 = v33;
    if ( IsEnabledDeviceUsage )
      v25 = 0LL;
    v33 = v25;
  }
  if ( v33 )
  {
    if ( (unsigned int)Feature_500418872__private_IsEnabledDeviceUsage() )
    {
      if ( v10 )
        IPSecDeRefSa(4LL, &v33);
      if ( !v18 )
        goto LABEL_47;
      v26 = 24LL;
    }
    else
    {
      v26 = 4LL;
    }
    IPSecDeRefSa(v26, &v33);
LABEL_47:
    v33 = 0LL;
  }
  if ( v8 )
    IPSecCleanupBatchedRecvDatagramContext(v8, v11);
  if ( v6 )
    NetioDereferenceNetBufferList(v6, 1LL);
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  return SpiFromIPsecHeader;
}
