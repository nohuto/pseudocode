/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C017CE60
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C003B9E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014A9C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017C4A0 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C017D934 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017E04C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C017E890 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01804FC (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C023D28C (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C023D49C (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02461A0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0246424 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0246DC8 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0248C78 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0248DA8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C024936C (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  struct _NET_BUFFER *v5; // r12
  _SLIST_ENTRY *v6; // rdi
  _OWORD *v7; // rsi
  __int64 v9; // r14
  bool v10; // r15
  __int64 v11; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  NDIS_STATUS v13; // eax
  __int64 v14; // rcx
  int v15; // r8d
  const char *v16; // rdx
  ULONG v17; // eax
  __int64 v18; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG v24; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  _OWORD *v28; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+A8h] [rbp+48h]
  ULONG v31; // [rsp+B0h] [rbp+50h]
  __int16 v32; // [rsp+B8h] [rbp+58h] BYREF
  char v33; // [rsp+BAh] [rbp+5Ah]

  v31 = a3;
  v30 = a2;
  v5 = 0LL;
  v24 = a3;
  v26 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v25 = a4;
  v27 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v32 = 0;
  v33 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v25, &v24);
    if ( SpiFromIPsecHeader )
    {
      v17 = v24;
      goto LABEL_19;
    }
    a4 = v25;
    v10 = v25 == 50;
    v31 = v24;
  }
  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v5, a4, &v26);
  if ( SpiFromIPsecHeader )
    goto LABEL_18;
  IPSecAcquireReadLockHashTable(&v32);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v26, &v27);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v32);
    goto LABEL_18;
  }
  IPSecReleaseWriteLockHashTable(&v32);
  IPSecRefOffloadParams(4LL, v27);
  v10 = 0;
  v13 = NetioRetreatNetBuffer(v5, v31, 0);
  if ( v13 )
  {
    v15 = v13;
    v16 = "NetioRetreatNetBuffer";
LABEL_8:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v14, (int)v16, v15);
LABEL_18:
    v17 = v31;
    goto LABEL_19;
  }
  v9 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v9 )
  {
    v15 = -1073741670;
    v16 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_8;
  }
  v18 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v9 + 144) = 0LL;
  *(_QWORD *)(v9 + 208) = v18;
  IsSaTunnelMode = IPSecIsSaTunnelMode(v27);
  v20 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v29);
  v6 = (_SLIST_ENTRY *)v29;
  SpiFromIPsecHeader = v20;
  if ( v20 )
    goto LABEL_18;
  v21 = v29;
  *(_QWORD *)(v29 + 8) = v27;
  SpiFromIPsecHeader = IpSecSetSecurityContext(v9, v21);
  if ( SpiFromIPsecHeader )
    goto LABEL_18;
  IPSecSetInboundContextRecvPacketBatched(v6);
  v22 = WfpAllocFromNPagedLookasideList(&stru_1C0207440, &v28);
  v7 = v28;
  SpiFromIPsecHeader = v22;
  if ( v22 )
    goto LABEL_18;
  *v28 = 0LL;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_DWORD *)v7 + 4) = v30;
  *((_DWORD *)v7 + 5) = a5;
  *((_QWORD *)v7 + 1) = v9;
  v9 = 0LL;
  IPSecRefOffloadParams(24LL, v27);
  SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                         v27,
                         (_DWORD)v7,
                         (unsigned int)&IPsecRecvPacketQueueWorker,
                         (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                         KeGetCurrentIrql() >= 2u);
  v17 = v31;
  if ( !SpiFromIPsecHeader )
  {
    v7 = 0LL;
    v6 = 0LL;
    v27 = 0LL;
  }
LABEL_19:
  if ( SpiFromIPsecHeader )
  {
    if ( v10 && v5 )
      NetioRetreatNetBuffer(v5, v17, 0);
    if ( v6 )
      IPSecDestroyInboundPacketContext(v6);
    if ( v27 )
    {
      IPSecDeRefSa(4LL, &v27);
      v27 = 0LL;
    }
    if ( v7 )
      IPSecCleanupBatchedRecvDatagramContext(v7, v11);
    if ( v9 )
    {
      LOBYTE(v11) = 1;
      NetioDereferenceNetBufferList(v9, v11);
    }
    WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  }
  return SpiFromIPsecHeader;
}
