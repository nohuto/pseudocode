/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C0190EF8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     IppReceiveHeaderBatch @ 0x1C004AAA0 (IppReceiveHeaderBatch.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     Feature_2581316921__private_IsEnabledDeviceUsage @ 0x1C00A9A34 (Feature_2581316921__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BA0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146830 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1C01773D4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C017871C (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178ED0 (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017FA38 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     Ipv4pFillPacketChecksum @ 0x1C01892C8 (Ipv4pFillPacketChecksum.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  KIRQL v4; // di
  unsigned int v6; // r10d
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 LockArray_high; // r8
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rdi
  char v17; // al
  __int64 **i; // r15
  int v19; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v21; // rsi
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rcx
  __int64 AlignOffset; // [rsp+20h] [rbp-68h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  _QWORD *v28[9]; // [rsp+40h] [rbp-48h] BYREF
  ULONG BytesNeeded; // [rsp+98h] [rbp+10h]
  _DWORD *BytesNeededa; // [rsp+98h] [rbp+10h]
  unsigned int v33; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v4 = a3;
  v6 = v3 + *(_DWORD *)(a2 + 140);
  v33 = v6 + 20;
  BytesNeeded = v3 + 20;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 904) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20320) + 192 * LockArray_high;
  v27 = v10;
  if ( v6 > 0xFFEB )
  {
    if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
    {
      LODWORD(AlignOffset) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        AlignOffset);
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)a2);
    goto LABEL_42;
  }
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), (_DWORD *)a2);
LABEL_39:
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv4 reassembly structures (IPNG)");
    goto LABEL_42;
  }
  v15 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, BytesNeeded, 0) < 0 )
  {
LABEL_38:
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22408), a2, v4);
    NetioDereferenceNetBufferList(v13, 0LL);
    v10 = v27;
    goto LABEL_39;
  }
  BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v15, BytesNeeded, 0LL, 1u, 0);
  v16 = IppCopyPacket(v8, (__int128 **)a1);
  if ( !v16 )
  {
    v4 = a3;
    goto LABEL_38;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v33, 8);
  *(_OWORD *)BytesNeededa = *(_OWORD *)(a2 + 144);
  BytesNeededa[4] = *(_DWORD *)(a2 + 160);
  memmove(BytesNeededa + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum(v15);
  *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
  *(_DWORD *)(v16 + 308) = *(_DWORD *)(a2 + 216);
  v17 = *(_BYTE *)(a2 + 220);
  *(_BYTE *)(v16 + 176) |= 8u;
  *(_BYTE *)(v16 + 304) = v17;
  *(_DWORD *)(v16 + 316) = *(_DWORD *)(a2 + 224);
  *(_QWORD *)(v16 + 8) = v13;
  *(_QWORD *)(v16 + 272) = BytesNeededa;
  if ( *(_QWORD *)(v16 + 240) != v16 + 224 )
    *(_QWORD *)(v16 + 240) = BytesNeededa + 4;
  if ( (unsigned int)Feature_2581316921__private_IsEnabledDeviceUsage() )
    *(_QWORD *)(v16 + 256) = *(_QWORD *)(v16 + 272) + 12LL;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22408), a2, a3);
  for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
    NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v15 + 24) <= v33 )
  {
    v10 = v27;
    ++*(_DWORD *)(v27 + 4);
    ++*(_DWORD *)(v11 + 136);
    v19 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v13);
    if ( v19 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
        && (byte_1C0207DEC & 0x20) != 0
        && dword_1C01FFDA4 == 1 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(v7 + 8),
          2);
      }
      *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v24 = *(_QWORD *)(v16 + 192);
        v28[0] = (_QWORD *)v16;
        v28[1] = (_QWORD *)v16;
        IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), v28);
        return;
      }
      PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                      (POOL_TYPE)512,
                                                      0x10uLL,
                                                      0x69777049u,
                                                      LowPoolPriority);
      v21 = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        v22 = (_DEVICE_OBJECT *)IppDeviceObject;
        PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
        WorkItem = IoAllocateWorkItem(v22);
        *v21 = WorkItem;
        if ( WorkItem )
        {
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
          return;
        }
        IppCompleteAndFreePacketList(v16, 0);
        ExFreePoolWithTag(v21, 0);
      }
      else
      {
        IppCompleteAndFreePacketList(v16, 0);
      }
      goto LABEL_39;
    }
    if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        2,
        v19);
  }
  else
  {
    if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        AlignOffseta);
    }
    v10 = v27;
  }
  IppCompleteAndFreePacketList(v16, 0);
LABEL_42:
  ++*(_DWORD *)(v10 + 8);
  ++*(_DWORD *)(v11 + 140);
}
